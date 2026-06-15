#include "ckernel.h"
#include <QSettings>
#include <QCoreApplication>
#include <QFileInfo>
//配置文件使用的类
#include <QSettings>
#include"TcpClientMediator.h"
#include"TcpServerMediator.h"
#include<QMessageBox>
#include<QCryptographicHash>
#include<QFileInfo>
#include<QDir>
#include"qmymovielabel.h"
#define MD5_KEY 12345


CKernel::CKernel(QObject *parent) : QObject(parent), m_id(0)
{

    //加载配置文件
    loadIniFile();
    qRegisterMetaType<Hobby>("Hobby");
    qsrand(QTime(0,0,0).msecsTo(QTime::currentTime()));
    m_player = new PlayerDialog;
    m_mainDialog = new MainDialog;
    m_login = new logindialog;
    m_uploadDlg = new uploaddialog;
    m_TcpClient = new TcpClientMediator;
    connect(m_TcpClient, SIGNAL(SIG_ReadyData(uint, char*, int)),this, SLOT(slot_dealClientData(uint, char*, int)));
    //客户端连接真实地址
    m_TcpClient->OpenNet(m_ip.toStdString().c_str());

    connect(m_mainDialog, SIGNAL(SIG_close()), this, SLOT(slot_destroy()));
    m_mainDialog->show();

    connect(m_mainDialog, &MainDialog::SIG_login,
            m_login, &logindialog::show);

    connect(m_mainDialog, &MainDialog::SIG_PlayerShow,
            m_player, &PlayerDialog::show);

    connect(m_mainDialog, SIGNAL(SIG_upload()),this, SLOT(slot_UploadShow()));

    connect(m_login,SIGNAL(SIG_registerCommit(QString, QString, Hobby)),this,SLOT(slot_registerCommit(QString, QString, Hobby)));
    connect(m_login,SIGNAL(SIG_loginCommit(QString, QString)),this,SLOT(slot_loginCommit(QString, QString)));
    connect(this, SIGNAL(SIG_setName(QString)),m_mainDialog, SLOT(slot_setName(QString)));
    connect(this, SIGNAL(SIG_updateProcess(qint64, qint64)),m_uploadDlg, SLOT(slot_updateProcess(qint64,qint64)));
//    connect(m_uploadDlg,SIGNAL(SIG_UploadFile(QString, QString, Hobby)),this, SLOT(slot_UploadFile(QString, QString, Hobby)));
    connect(m_mainDialog, SIGNAL(SIG_GetVideo()), this, SLOT(slot_GetVideo()));
    connect(this,SIGNAL(SIG_setPbplay(QString,QString,QString)),m_mainDialog,SLOT(slot_SetPbplay(QString,QString,QString)));
    connect(m_mainDialog, SIGNAL(SIG_PlayUrl(QString)), m_player, SLOT(slot_PlayUrl(QString)));

    m_uploadWorker = new UploadWorker;
    m_uploadThread = new QThread;
    connect(m_uploadDlg,SIGNAL(SIG_UploadFile(QString, QString, Hobby)),m_uploadWorker, SLOT(slot_UploadFile(QString, QString, Hobby)));
    m_uploadWorker->moveToThread(m_uploadThread);
    m_uploadThread->start();



}

QByteArray GetMD5(QString val){
    QCryptographicHash hash(QCryptographicHash::Md5);
    QString tmp = QString("%1_%2").arg(val).arg(MD5_KEY);
    hash.addData(tmp.toStdString().c_str());
    QByteArray bt = hash.result();
    return bt.toHex();

}
void CKernel::loadIniFile()
{
    //默认值
//    m_ip = "172.20.10.2";
//    m_port = "8003";

    //获取exe目录 C:/build-debug
    QString path = QCoreApplication::applicationDirPath()+ "/config.ini";
    //根据目录，看文件是否存在，存在就加载，不存在就创建并且写入默认值
    QFileInfo info(path);
    if(info.exists()){//存在
        QSettings setting(path, QSettings::IniFormat);
        //打开组
        setting.beginGroup("net");
        QVariant strIp = setting.value("ip","");
        QVariant strPort = setting.value("port", "");
        if(!strIp.toString().isEmpty()) m_ip = strIp.toString();
        if(!strPort.toString().isEmpty()) m_port = strPort.toString();
        //关闭组
        setting.endGroup();
    }else{//不存在
        QSettings setting(path, QSettings::IniFormat); //没有就创建
        //打开组
        setting.beginGroup("net");
        //设置key value
        setting.setValue("ip", m_ip);
        setting.setValue("port", m_port);
        //关闭组
        setting.endGroup();
    }
    qDebug() << "ip:" << m_ip << " port:" << m_port;
}

void CKernel::slot_destroy(){
    qDebug() <<__func__;
    if(m_mainDialog){
        delete m_mainDialog;
        m_mainDialog = NULL;
    }
    if(m_login){
        delete m_login;
        m_login = NULL;
    }
    if(m_TcpClient){
        delete m_TcpClient;
        m_TcpClient = NULL;
    }
    if(m_uploadDlg){
        delete m_uploadDlg;
        m_uploadDlg = NULL;
    }
    if(m_uploadWorker){
        delete m_uploadWorker;
        m_uploadWorker = NULL;
    }
    if(m_player){
        delete m_player;
        m_player = NULL;
    }
    if(m_uploadThread){
        m_uploadThread->quit();
        m_uploadThread->wait(100);
        if(m_uploadThread->isRunning()){
            m_uploadThread->terminate();
            m_uploadThread->wait(100);
        }
        delete m_uploadThread;
        m_uploadThread = NULL;
    }
}

//处理网络数据
void CKernel::slot_dealClientData(unsigned int lSendIP, char *buf, int nlen)
{
    //qDebug() << __func__;
    PackType type = *(int*)buf;
    switch(type){
    case _DEF_PACK_REGISTER_RS:
        slot_registerRs(buf,nlen);
        break;
    case _DEF_PACK_LOGIN_RS:
        slot_loginRs(buf,nlen);
        break;
    case DEF_PACK_UPLOAD_RS:
        slot_uploadRs(buf,nlen);
        break;
    case DEF_PACK_DOWNLOAD_RS:
        slot_downloadRs(buf,nlen);
        break;
    case DEF_PACK_FILEBLOCK_RQ:
        slot_fileBlockRq(buf,nlen);
        break;
    }


    //回收空间
    delete[] buf;
}

//登录提交
void CKernel::slot_loginCommit(QString name, QString password)
{
    m_userName = name;
    string strName = name.toStdString();
    char* bufName = (char*)strName.c_str();

    QByteArray bt = GetMD5(password);

    STRU_LOGIN_RQ rq;
    strcpy_s(rq.name, _MAX_SIZE, bufName);
    memcpy(rq.password, bt.data(), bt.length() );

    if(m_TcpClient->SendData(0,(char*)&rq,sizeof(rq)) < 0){
        QMessageBox::about(m_mainDialog,"提示","网络故障");
    }
}

//注册提交
void CKernel::slot_registerCommit(QString name, QString password, Hobby hy)
{
    string strName = name.toStdString();
    char* bufName = (char*)strName.c_str();

    QByteArray bt = GetMD5(password);

    STRU_REGISTER_RQ rq;
    strcpy_s(rq.name, _MAX_SIZE, bufName);
    memcpy(rq.password, bt.data(), bt.length() );
    rq.dance  = hy.dance   ;
    rq.edu    = hy.edu     ;
    rq.ennegy = hy.ennegy  ;
    rq.food   = hy.food    ;
    rq.funny  = hy.funny   ;
    rq.music  = hy.music   ;
    rq.outside= hy.outside ;
    rq.video  = hy.video   ;
    if(m_TcpClient->SendData(0,(char*)&rq,sizeof(rq)) < 0){
        QMessageBox::about(m_mainDialog,"提示","网络故障");
    }
}

void CKernel::slot_registerRs(char *buf, int nlen)
{
    STRU_REGISTER_RS* rs = (STRU_REGISTER_RS*)buf;
    switch(rs->result){
    case user_is_exist:
        QMessageBox::about(m_login,"提示","注册失败，用户已存在");
        break;
    case register_success:
        QMessageBox::about(m_login,"提示","注册成功");
        //m_id = rs->id;
        break;
    }
}

void CKernel::slot_loginRs(char *buf, int nlen)
{
    STRU_LOGIN_RS* rs = (STRU_LOGIN_RS*)buf;
    switch(rs->result){
    case user_not_exist:
        QMessageBox::about(m_login,"提示","登录失败，用户不存在");
        break;
    case password_error:
        QMessageBox::about(m_login,"提示","登录失败，密码错误");
        break;
    case login_success:
        QMessageBox::about(m_login,"提示","登录成功");
        m_id = rs->userid;
        m_login->hide();
        emit SIG_setName(m_userName);

        //下载播放列表
        STRU_DOWNLOAD_RQ rq;
        rq.m_nUserId = m_id;
        m_TcpClient->SendData(0, (char*)&rq, sizeof(rq));
        break;
    }

}

void CKernel::slot_uploadRs(char *buf, int nlen)
{
    STRU_UPLOAD_RS* rs = (STRU_UPLOAD_RS*)buf;
    switch(rs->m_nResult){
    case 1:
        QMessageBox::about(m_login,"提示","上传文件成功");
        break;
    }
}

void CKernel::slot_downloadRs(char *buf, int nlen)
{
    STRU_DOWNLOAD_RS* rs = (STRU_DOWNLOAD_RS*)buf;
    FileInfo* info = new FileInfo;

   info->videoId = rs->m_nVideoId;
   info->fileId = rs->m_nFileId;
   info->fileName = rs->m_szFileName;
   QDir dir;
   if(!dir.exists(QDir::currentPath() + "/temp")){
       dir.mkpath(QDir::currentPath() + "/temp");
   }
   info->filePath = QString("./temp/%1").arg(rs->m_szFileName);
   info->filePos = 0;
   info->fileSize = rs->m_nFileSize;
   QString rtmpPath = QString(rs->m_rtmp).trimmed();
   if(rtmpPath.startsWith("//")){
       rtmpPath = rtmpPath.mid(1);
   }
   info->rtmpUrl = QString("rtmp://%1/vod/%2").arg(_DEF_SERVER_IP).arg(rtmpPath);

   info->pFile = new QFile(info->filePath);
   if(info->pFile->open(QIODevice::WriteOnly)){
       m_mapVideoIDTOFileInfo[info->videoId] = info;
   }else{
       delete info;
   }

}
//下载文件块
void CKernel::slot_fileBlockRq(char *buf, int nlen)
{
    STRU_FILEBLOCK_RQ* rq = (STRU_FILEBLOCK_RQ*)buf;
    auto ite = m_mapVideoIDTOFileInfo.find(rq->m_nFileId);
    if(ite == m_mapVideoIDTOFileInfo.end())return;

    FileInfo* info = m_mapVideoIDTOFileInfo[rq->m_nFileId];

    int64_t res = info->pFile->write(rq->m_szFileContent, rq->m_nBlockLen);
    info->filePos += res;
    if(info->filePos >= info->fileSize){
        //关闭文件
        info->pFile->close();
        //删除该结点
        m_mapVideoIDTOFileInfo.erase(ite);
        //设置到控件
        QString pbNum = QString("pb_play%1").arg(info->fileId);
        emit SIG_setPbplay(pbNum, info->filePath, info->rtmpUrl);
        //回收info
        delete info;
        info = NULL;
    }
}

void CKernel::slot_UploadShow()
{
    if(!m_id){
        QMessageBox::about(m_mainDialog, "提示", "请先登录");
        return;
    }
    m_uploadDlg->clear();
    m_uploadDlg->show();
}

void CKernel::slot_UploadFile(QString filepath, QString imgPath, Hobby hy)
{
    //上传
    qDebug()<<"上传开始";
    UploadFile(imgPath, hy);
    UploadFile(filepath, hy , imgPath);

}

void CKernel::UploadFile(QString filePath, Hobby hy, QString gifName)
{
    //兼容中文
    QFileInfo info(filePath);

    string strName = info.fileName().toStdString();
    const char* file_name = strName.c_str();

    STRU_UPLOAD_RQ rq;
    rq.m_nFileId = qrand()%10000;
    rq.m_nFileSize = info.size();
    strcpy_s(rq.m_szFileName, _MAX_PATH, file_name);

    QByteArray bt = filePath.right(filePath.length() - filePath.lastIndexOf('.')-1).toLatin1();
    memcpy(rq.m_szFileType, bt.data(), bt.length());
    memcpy(rq.m_szHobby, &hy, sizeof (hy));
    rq.m_UserId = m_id;
    if(!gifName.isEmpty()){
        QFileInfo info(gifName);
        strcpy_s(rq.m_szGifName, _MAX_PATH, info.fileName().toLocal8Bit().data());
    }


    m_TcpClient->SendData(0,(char*)&rq,sizeof(rq));

    FileInfo fi;
    fi.fileId = rq.m_nFileId;
    fi.fileName = rq.m_szFileName;
    fi.filePath = filePath;
    fi.filePos = 0;
    fi.fileSize = rq.m_nFileSize;
    fi.pFile = new QFile(filePath);

    if(fi.pFile->open(QIODevice::ReadOnly)){
        while(1){
            STRU_FILEBLOCK_RQ blockrq;

            int64_t res = fi.pFile->read(blockrq.m_szFileContent,_DEF_CONTENT_SIZE);
            fi.filePos += res;
            blockrq.m_nBlockLen = res;
            blockrq.m_nFileId = rq.m_nFileId;
            blockrq.m_nUserId = m_id;
            m_TcpClient->SendData(0, (char*)&blockrq, sizeof(blockrq));
            emit SIG_updateProcess(fi.filePos,fi.fileSize);

            if(fi.filePos>=fi.fileSize){
                fi.pFile->close();
                delete fi.pFile;
                fi.pFile = NULL;
                break;
            }
        }
    }
}

void CKernel::slot_GetVideo()
{
    if(!m_id){
        QMessageBox::about(m_mainDialog, "提示", "请先登录");
        return;
    }
    STRU_DOWNLOAD_RQ rq;
    rq.m_nUserId = m_id;
    m_TcpClient->SendData(0 ,(char*)&rq, sizeof(rq));
}

void UploadWorker::slot_UploadFile(QString filepath, QString imgPath, Hobby hy)
{
    CKernel::GetInstance()->slot_UploadFile(filepath, imgPath, hy);
}




//配置文件 .ini类型
//格式：
//[组名]
//key=value

//例如:
//[net]
//ip=192.168.5.198
//port=8004

//如果我要写配置文件，应该在什么位置？
//exe同级目录
//思路：根据目录，看文件是否存在，存在就加载，不存在就创建并且写入默认值



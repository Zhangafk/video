#ifndef CKERNEL_H
#define CKERNEL_H

#include <QObject>
#include <maindialog.h>
#include"packdef.h"
#include<logindialog.h>
#include<uploaddialog.h>
#include<string>
#include<QThread>
#include<QMap>
#include"playerdialog.h"
using namespace std;
class INetMediator;
//核心处理类
//单例
//1.构造拷贝构造 析构 私有化 2.提供 静态的公有的获取对象的方法

class UploadWorker:public QObject{
    Q_OBJECT
public slots:
    void slot_UploadFile(QString filepath, QString imgPath, Hobby hy);
};

class CKernel : public QObject
{
    Q_OBJECT
private:
    explicit CKernel(QObject *parent = nullptr);
    explicit CKernel(const CKernel & kernel){}
    ~CKernel(){}

    void loadIniFile();
signals:
    void SIG_setName(QString name);
    void SIG_updateProcess(qint64, qint64);
    void SIG_setPbplay(QString, QString, QString);
public:
    static CKernel* GetInstance(){
        static CKernel kernel;
        return &kernel;
    }
private slots:
    //普通槽函数
    void slot_destroy();
    //网络响应槽函数
    void slot_dealClientData(unsigned int lSendIP , char* buf , int nlen);
    //登录提交
    void slot_loginCommit(QString name,QString password);
    //注册提交
    void slot_registerCommit(QString name,QString password, Hobby);
    //处理注册回复
    void slot_registerRs(char *buf, int nlen);
    //处理登录回复
    void slot_loginRs(char *buf, int nlen);
    //处理上传文件回复
    void slot_uploadRs(char *buf, int nlen);
    //处理下载回复
    void slot_downloadRs(char *buf, int nlen);
    //下载文件块
    void slot_fileBlockRq(char *buf, int nlen);
    //上传界面的显示
    void slot_UploadShow();
    //上传文件响应
    void slot_UploadFile(QString filepath, QString imgPath, Hobby hy);
    //上传文件
    void UploadFile(QString filePath,Hobby hy, QString gifName = "");
    //获取视频列表
    void slot_GetVideo();
private:
    MainDialog* m_mainDialog;
    QString m_ip;
    QString m_port;
    logindialog* m_login;
    INetMediator* m_TcpClient;
    uploaddialog* m_uploadDlg;
    QThread* m_uploadThread;
    UploadWorker* m_uploadWorker;
    QMap<int, FileInfo*>m_mapVideoIDTOFileInfo;
    PlayerDialog* m_player;

    QString m_userName;
    int m_id;
    friend class UploadWorker;
};

#endif // CKERNEL_H


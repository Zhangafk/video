#include "clogic.h"


void CLogic::setNetPackMap()
{
    NetPackMap(_DEF_PACK_REGISTER_RQ)    = &CLogic::RegisterRq;
    NetPackMap(_DEF_PACK_LOGIN_RQ)       = &CLogic::LoginRq;
    NetPackMap(DEF_PACK_UPLOAD_RQ)       = &CLogic::UploadRq;
    NetPackMap(DEF_PACK_FILEBLOCK_RQ)    = &CLogic::UploadBlockRq;
    NetPackMap(DEF_PACK_DOWNLOAD_RQ)     = &CLogic::DownloadRq;
}

#define _DEF_COUT_FUNC_    cout << "clientfd: "<< clientfd << __func__ << endl;
//t_UserData 表 的 字 段 有 id , name password , food , funny ,
//ennegy ,dance , music, video, outside , edu

//注册
void CLogic::RegisterRq(sock_fd clientfd,char* szbuf,int nlen)
{
    _DEF_COUT_FUNC_
    printf("client:%d RegisterRq\n",clientfd);
    STRU_REGISTER_RQ* rq = (STRU_REGISTER_RQ*)szbuf;
    STRU_REGISTER_RS rs;

    char sqlBuf[_DEF_SQLIEN]="";
    sprintf(sqlBuf,"select name from t_UserData where name='%s';",rq->name);
    list<string> resList;
    bool res = m_sql->SelectMysql(sqlBuf,1,resList);
    if(!res){
        cout<<"SelectMysql error:"<<sqlBuf<<endl;
        return;
    }

    //查表 查name
    if(resList.size() > 0){
        //有 不成功
        rs.result = user_is_exist;
    }else{
        //没有 写表 成功
        char sqlBuf[_DEF_SQLIEN]="";
        sprintf(sqlBuf, "insert into t_UserData (name, password , food , funny ,"
                "ennegy ,dance , music, video, outside , edu) values('%s','%s',%d,%d,%d,%d,%d,%d,%d,%d);"
                ,rq->name,rq->password,rq->food,rq->funny,rq->ennegy,
                rq->dance,rq->music,rq->video,rq->outside,rq->edu);
        m_sql->UpdataMysql(sqlBuf);

        sprintf(sqlBuf,"select id from t_UserData where name='%s';", rq->name);
        list<string> resID;
        m_sql->SelectMysql(sqlBuf,1,resID);
        int id=0;
        if(resID.size() > 0){
            id = atoi(resID.front().c_str());
        }
        //rs.id=id;
        //新注册的用户 给创建一个路径
        char path[_MAX_PATH] = "";
        sprintf(path,"%s/flv/%s/", RootPath,rq->name);

        umask(0);
        mkdir(path,S_IRWXU|S_IRWXG|S_IRWXO);
        //S_IRWXU 00700权限，代表该文件所有者拥有读，写和操作的权限
        //S_IRWXG 00070权限，代表该文件用户组拥有读，写和操作的权限
        //S_IRWXO 00007权限，代表其他用户拥有读，写和操作的权限

        rs.result = register_success;
    }
    /*m_tcp->*/SendData(clientfd,(char*)&rs,sizeof(rs));
}
//登录
void CLogic::LoginRq(sock_fd clientfd ,char* szbuf,int nlen)
{
    _DEF_COUT_FUNC_
    STRU_LOGIN_RQ* rq = (STRU_LOGIN_RQ*)szbuf;
    STRU_LOGIN_RS rs;

    char buf[_DEF_SQLIEN] = "";
    sprintf(buf,"select password, id from t_UserData where name = '%s';", rq->name);
    list<string> resList;
    bool res = m_sql->SelectMysql(buf,2,resList);
    if(!res){
        cout<<"SelectMysql error"<<buf<<endl;

    }
    if(resList.size() > 0){
        if(strcmp(resList.front().c_str(),rq->password)==0){
            rs.result = login_success;
            resList.pop_front();
            rs.userid = atoi(resList.front().c_str());

            //存储映射关系
            this->m_mapIDToUserFD[rs.userid] = clientfd;

        }else{
            rs.result = password_error;
        }
    }else{
        rs.result = user_not_exist;
    }
    SendData( clientfd , (char*)&rs , sizeof rs );
}

void CLogic::UploadRq(sock_fd clientfd, char *szbuf, int nlen)
{
    _DEF_COUT_FUNC_
    STRU_UPLOAD_RQ* rq = (STRU_UPLOAD_RQ*)szbuf;
    FileInfo* info = new FileInfo;
    info->m_nPos = 0;
    memcpy(info->m_Hobby, rq->m_szHobby, _DEF_HOBBY_COUNT);
    info->m_nUserId = rq->m_UserId;
    info->m_VideoID = 0;
    info->m_nFileID = rq->m_nFileId;
    info->m_nFileSize = rq->m_nFileSize;

    strcpy(info->m_szFileName, rq->m_szFileName);
    strcpy(info->m_szFileType, rq->m_szFileType);

    //找到用户名
    char sqlstr[_DEF_SQLIEN] = "";
    sprintf(sqlstr, "select name from t_UserData where id = %d;", info->m_nUserId);
    list<string> resList;
    if(!(m_sql->SelectMysql(sqlstr,1,resList))){
        cout<<"select Mysql error"<<sqlstr<<endl;
        delete info;
        return;
    }

    if(resList.size()<0){
        cout<<"resList is empty: "<<sqlstr<<endl;
        delete info;
        return;
    }

    strcpy(info->m_UserName, resList.front().c_str());
    sprintf(info->m_szFilePath, "%s/flv/%s/%s", RootPath, info->m_UserName,info->m_szFileName);
    sprintf(info->m_szRtmp, "//%s/%s", info->m_UserName, info->m_szFileName);

    if(strcmp(rq->m_szFileType, "gif") != 0){
        strcpy(info->m_szGifName, rq->m_szGifName);
        sprintf(info->m_szGifPath, "%s/flv/%s/%s", RootPath, info->m_UserName, info->m_szGifName);
    }
    cout<<info->m_szFilePath<<endl;
    info->pFile = fopen(info->m_szFilePath, "w");

    m_mapFileIDToFileInfo[info->m_nFileID] = info;
}

void CLogic::UploadBlockRq(sock_fd clientfd, char *szbuf, int nlen)
{
    //printf("clientfd:%d UploadBlockRq\n", clientfd);
    STRU_FILEBLOCK_RQ* rq = (STRU_FILEBLOCK_RQ*)szbuf;
    if(m_mapFileIDToFileInfo.find(rq->m_nFileId) == m_mapFileIDToFileInfo.end())return;
    FileInfo* info = m_mapFileIDToFileInfo[rq->m_nFileId];

    int64_t res = fwrite(rq->m_szFileContent, 1, rq->m_nBlockLen, info->pFile);
    info->m_nPos += res;
    if(rq->m_nBlockLen < _DEF_CONTENT_SIZE || info->m_nPos >= info->m_nFileSize){
        //写完了
        fclose(info->pFile);
        //判断 不是gif 写表记录 返回信息
        if(strcmp(info->m_szFileType,"gif") != 0){
            char sqlstr[_DEF_SQLIEN] = "";
            sprintf(sqlstr, "insert into t_VideoInfo (userId, videoName, picName, videoPath, picPath, rtmp, food, funny , ennegy , dance , music, video, outside, edu , hotdegree) values(%d, '%s', '%s', '%s', '%s', '%s', %d, %d, %d, %d, %d, %d, %d, %d, %d);"
                    , rq->m_nUserId, info->m_szFileName, info->m_szGifName, info->m_szFilePath, info->m_szGifPath, info->m_szRtmp
                    , info->m_Hobby[0], info->m_Hobby[1], info->m_Hobby[2], info->m_Hobby[3], info->m_Hobby[4]
                    , info->m_Hobby[5], info->m_Hobby[6], info->m_Hobby[7], 0);
            if(!m_sql->UpdataMysql(sqlstr)){
                cout<<"UpdateMysql error: "<<sqlstr<<endl;
            }
            //返回
            STRU_UPLOAD_RS rs;
            rs.m_nResult = 1;
            m_tcp->SendData(clientfd, (char*)&rs, sizeof(rs));
        }
        m_mapFileIDToFileInfo.erase(rq->m_nFileId);
        delete info;
        info = NULL;
    }
}

void CLogic::DownloadRq(sock_fd clientfd, char *szbuf, int nlen)
{
    _DEF_COUT_FUNC_
    STRU_DOWNLOAD_RQ* rq = (STRU_DOWNLOAD_RQ*) szbuf;
    list<FileInfo*> fileList;

    GetFileList(fileList, rq->m_nUserId);

    //根据list发文件头和文件内容
    while(fileList.size() > 0){
        FileInfo* info = fileList.front();
        fileList.pop_front();

        STRU_DOWNLOAD_RS rs;
        rs.m_nFileId = info->m_nFileID;
        rs.m_nVideoId = info->m_VideoID;
        rs.m_nFileSize = info->m_nFileSize;
        strcpy(rs.m_rtmp, info->m_szRtmp);
        strcpy(rs.m_szFileName, info->m_szFileName);
        m_tcp->SendData(clientfd, (char*)&rs, sizeof(rs));

        info->pFile = fopen(info->m_szFilePath, "r");
        if(info->pFile){
            while(1){
                STRU_FILEBLOCK_RQ blockrq;

                int64_t res = fread(blockrq.m_szFileContent, 1 ,  _DEF_CONTENT_SIZE , info->pFile);
                info->m_nPos += res;
                blockrq.m_nBlockLen = res;
                blockrq.m_nFileId = info->m_nFileID;
                blockrq.m_nUserId = rq->m_nUserId;
                m_tcp->SendData(clientfd, (char*)&blockrq, sizeof(blockrq));

                if(info->m_nPos>=info->m_nFileSize){
                    fclose(info->pFile);
                    info->pFile = NULL;
                    delete info;
                    info = NULL;
                    break;
                }
            }
        }
    }
}

void CLogic::GetFileList(list<FileInfo *> &fileList, int userid)
{
    //1. 根据userid找用户没有接受过的视频个数
    char sqlStr[_DEF_SQLIEN] = "";
    sprintf(sqlStr, "select count(videoid) from t_VideoInfo where t_VideoInfo.videoid not in ( select t_UserRecv.videoId from t_UserRecv where t_UserRecv.userId = %d );", userid);
    list<string> resLst;
    if(!m_sql->SelectMysql(sqlStr,1,resLst)){
        cout<<"SelectMysql error: "<<sqlStr<<endl;
        return;
    }

    if(resLst.size() == 0)return;
    //2.个数 == 0 根据userid清空t_UserRecv 中
    int ncount = atoi(resLst.front().c_str());
    if(ncount == 0){
        sprintf(sqlStr, "delete from t_UserRecv where userId = %d;", userid);
        if(!m_sql->UpdataMysql(sqlStr)){
            cout<<"UpdataMysql error: "<<sqlStr<<endl;
            return;
        }
    }
    //3.推送用户没有接受过抖热度前10的视频写入fileList
    resLst.clear();
    sprintf(sqlStr, "select videoid ,picName , picPath , rtmp from t_VideoInfo where t_VideoInfo.videoid not in ( select t_UserRecv.videoId from t_UserRecv where t_UserRecv.userId = %d ) order by hotdegree desc limit 0,10;", userid);
    if(!m_sql->SelectMysql(sqlStr,4,resLst)){
        cout<<"SelectMysql error: "<<sqlStr<<endl;
        return;
    }
    ncount=1;
    int nSize = resLst.size()/4;
    for(int i = 0; i < nSize; i++){
        FileInfo* info = new FileInfo;
        info->m_nPos = 0;
        info->m_VideoID = atoi(resLst.front().c_str());
        resLst.pop_front();

        strcpy(info->m_szFileName, resLst.front().c_str());
        resLst.pop_front();

        strcpy(info->m_szFilePath, resLst.front().c_str());
        resLst.pop_front();

        strcpy(info->m_szRtmp, resLst.front().c_str());
        resLst.pop_front();

        info->m_nFileID = ncount++;

        info->pFile = fopen(info->m_szFilePath,"r");
        fseek(info->pFile, 0 , SEEK_END);
        info->m_nFileSize = ftell(info->pFile);
        fseek(info->pFile, 0 , SEEK_SET);
        fclose(info->pFile);
        info->pFile = NULL;
        fileList.push_back(info);
        //4.t_UserRecv中插入信息
//        sprintf(sqlStr, "insert into t_UserAction values(%d,%d);", userid ,info->m_VideoID);
//        if(m_sql->UpdataMysql(sqlStr)){
//            cout<<"UpdataMysql error: "<<sqlStr;
//            return;
//        }

    }

}










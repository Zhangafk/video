# 短视频平台项目 - 工作记忆

## 项目概述
- C/S架构短视频平台，客户端(Windows/Qt5+FFmpeg4.2.2+SDL2+OpenGL)，服务端(Linux/Epoll+线程池+MySQL)
- 核心功能：注册登录、视频上传下载、音视频播放、RTMP流媒体

## 技术要点
- 音视频同步：以音频时钟为主时钟，视频帧显示前检查video_pts<=audio_pts
- 跳转花屏解决：清空队列+FLUSH标记包+avcodec_flush_buffers+丢弃跳转点前帧
- OpenGL渲染：固定管线(glBegin/glEnd)，RGB32纹理，glTexImage2D每帧上传
- 鼠标预览：QMyMovieLabel + QMovie，enterEvent播放GIF，leaveEvent停止
- 视频封面：上传时同时上传GIF封面，客户端下载显示
- 精确跳转：AVSEEK_FLAG_BACKWARD + seek_flag丢弃帧
- 多线程：读线程(QThread) + 视频解码(SDL_Thread) + 音频回调(SDL) + 上传线程(QThread)
- 网络协议：自定义二进制协议+长度前缀法解决粘包
- 服务端：Epoll+线程池，函数指针数组协议路由

## 面试练习
- 20道面试题已出（音视频核心/渲染/网络/多线程/综合），等待用户回答

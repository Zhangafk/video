#include "playerdialog.h"
#include "ui_playerdialog.h"
//#define DEF_PATH "D:/KuGou/2.mp4"
#include<QFileDialog>
#include<QStyle>
#include<QMouseEvent>
PlayerDialog::PlayerDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::PlayerDialog)
{
    ui->setupUi(this);
    m_player = new VideoPlayer;
    connect(m_player, SIGNAL(SIG_GetOneImage(QImage)), this, SLOT(slot_setImage(QImage)));
    slot_PlayerStateChanged(PlayerState::Stop);
    //测试
    //m_player->setFileName(DEF_PATH);

    //connect(&m_timer, SIGNAL(timeout()), this, SLOT());

    connect(m_player, SIGNAL(SIG_PlayerStateChanged(int)), this, SLOT(slot_PlayerStateChanged(int)));

    connect(m_player, SIGNAL(SIG_TotalTime(qint64)), this, SLOT(slot_getTotalTime(qint64)));

    connect(&m_timer,SIGNAL(timeout()),this,SLOT(slot_TimerTimeOut()));
    m_timer.setInterval(500);

    //安装事件过滤器，让该对象称为被观察者 this执行函数
    ui->slider_progress->installEventFilter(this);
}

PlayerDialog::~PlayerDialog()
{
    delete ui;
    delete m_player;
}

void PlayerDialog::closeEvent(QCloseEvent *event)
{
    m_player->stop(true);
}

//Qt线程
//QThread 定义子类 start() 调用 run()
void PlayerDialog::on_pb_start_clicked()
{
    //开始线程，获取图片，播放图片
//    m_player->start();
    //打开浏览选择文件
    QString path = QFileDialog::getOpenFileName(this, "打开文件", "./", "视频文件 (*.flv *.rmvb *.avi *.MP4 *.mkv *.MP3);; 所有文件(*.*);;");
    //判断
    if(path.isEmpty())return ;

    //首先要先关闭 判断当前的状态stop
    if(m_player->playerState() != PlayerState::Stop){
        m_player->stop(true);
    }


    //设置m_play filename，不只是设置路径还要直接开始播放
    m_player->setFileName(path);


    slot_PlayerStateChanged(PlayerState::Playing);
}

void PlayerDialog::slot_setImage(QImage img)
{
//    //qDebug()<<"slot_setImage";
//    //pixmap image的区别：pixmap在显示的时候有显卡的加持，显示效果好，快
//        //缩放
//        QPixmap pixmap;
//        if(!img.isNull())
//        pixmap = QPixmap::fromImage(img.scaled(ui->lb_show->size(), Qt::KeepAspectRatio));
//        else{
//            pixmap = QPixmap::fromImage(img);
//        }
//        ui->lb_show->setPixmap(pixmap);
    ui->wdg_show->slot_setImage(img);
}





void PlayerDialog::on_pb_resume_clicked()
{
    if(m_player->playerState() != PlayerState::Pause) return;
    m_player->play();

    //切换
    ui->pb_resume->hide();
    ui->pb_pause->show();
}


void PlayerDialog::on_pb_pause_clicked()
{
    if(m_player->playerState() != PlayerState::Playing) return;
    m_player->pause();

    //切换
    ui->pb_resume->show();
    ui->pb_pause->hide();
}


void PlayerDialog::on_pb_stop_clicked()
{
    m_player->stop(true);
}

void PlayerDialog::slot_PlayerStateChanged(int state)
{
    switch( state )
    {
    case PlayerState::Stop:
        qDebug()<< "VideoPlayer::Stop";
        m_timer.stop();
        ui->slider_progress->setValue(0);
        ui->lb_totalTime->setText("00:00:00");
        ui->lb_curTime->setText("00:00:00");
        ui->pb_pause->hide();
        ui->pb_resume->show();
//    {
//        QImage img;
//        img.fill( Qt::black);
//        slot_setImage( img );
//    }
        this->update();
        isStop = true;
        break;
    case PlayerState::Playing:
        qDebug()<< "VideoPlayer::Playing";
        ui->pb_resume->hide();
        ui->pb_pause->show();
        this->show();
        m_timer.start();
        this->update();
        isStop = false;
        break;
    }
}

//获取视频全部时间
void PlayerDialog::slot_getTotalTime(qint64 uSec)
{
    qint64 Sec = uSec/1000000;
    ui->slider_progress->setRange(0,Sec);//精确到秒
    QString hStr = QString("00%1").arg(Sec/3600);
    QString mStr = QString("00%1").arg(Sec/60);
    QString sStr = QString("00%1").arg(Sec%60);
    QString str = QString("%1:%2:%3").arg(hStr.right(2)).arg(mStr.right(2)).arg(sStr.right(2));
    ui->lb_totalTime->setText(str);
}

void PlayerDialog::slot_TimerTimeOut()
{
    if (QObject::sender() == &m_timer)
    {
        qint64 Sec = m_player->getCurrentTime()/1000000;
        ui->slider_progress->setValue(Sec);
        QString hStr = QString("00%1").arg(Sec/3600);
        QString mStr = QString("00%1").arg(Sec/60%60);
        QString sStr = QString("00%1").arg(Sec%60);
        QString str =
                QString("%1:%2:%3").arg(hStr.right(2)).arg(mStr.right(2)).arg(sStr.right(2));
        ui->lb_curTime->setText(str);
        if(ui->slider_progress->value() == ui->slider_progress->maximum()
                && m_player->playerState() == PlayerState::Stop)
        {
            slot_PlayerStateChanged( PlayerState::Stop );
        }else if(ui->slider_progress->value() + 1 ==
                 ui->slider_progress->maximum()
                 && m_player->playerState() == PlayerState::Stop)
        {
            slot_PlayerStateChanged( PlayerState::Stop );
        }
    }
}

void PlayerDialog::slot_PlayUrl(QString url)
{
    m_player->stop(true);

    m_player->setFileName(url);
    slot_PlayerStateChanged(PlayerState::Playing);
}

bool PlayerDialog::eventFilter(QObject *obj, QEvent *event)
{
    if (obj == ui->slider_progress) {
             if (event->type() == QEvent::MouseButtonPress) {
                 QMouseEvent *mouseEvent = static_cast<QMouseEvent*>(event);
                 int min=ui->slider_progress->minimum();
                 int max=ui->slider_progress->maximum();
                 int value = QStyle::sliderValueFromPosition(
                 min, max, mouseEvent->pos().x(), ui->slider_progress->width());
                 m_timer.stop();
                 ui->slider_progress->setValue(value);
                 m_player->seek((qint64)value*1000000); //value 秒
                 m_timer.start();
                 return true;
             } else {
                 return false;
             }
         } else {
             // pass the event on to the parent class
             return QDialog::eventFilter(obj, event);
         }
}


#include "maindialog.h"
#include "ui_maindialog.h"
#include <QMessageBox>
#include "qmymovielabel.h"
#include"ckernel.h"

MainDialog::MainDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::MainDialog)
{
    ui->setupUi(this);
    connect(ui->pb_play1, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play2, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play3, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play4, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play5, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play6, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play7, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play8, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play9, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play10, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play11, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play12, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play13, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play14, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
    connect(ui->pb_play15, SIGNAL(SIG_labelClicked()), this, SLOT(slot_PlayerClieck()));
}

MainDialog::~MainDialog()
{
    delete ui;
}

void MainDialog::closeEvent(QCloseEvent *event)
{
    if( QMessageBox::question(this, "退出提示", "是否退出?") == QMessageBox::Yes){
        //关闭
        event->accept();
        emit SIG_close();
    }else{
        event->ignore();
    }
}

void MainDialog::slot_setName(QString name)
{
    ui->lb_name->setText(QString("你好，%1").arg(name));
}


void MainDialog::on_pb_login_clicked()
{
    emit SIG_login();
}


void MainDialog::on_pb_upload_clicked()
{
    emit SIG_upload();
}

void MainDialog::slot_SetPbplay(QString pbNum, QString path, QString url)
{
    QMyMovieLabel* pb_play = ui->videoPage->findChild<QMyMovieLabel*>(pbNum);
    QMovie* LastMovie = pb_play->movie();
    if(LastMovie && LastMovie->isValid()){
        delete LastMovie;
    }
    QMovie* movie = new QMovie(path);
    pb_play->setMovie(movie);
    pb_play->setRtmpUrl(url);
}


void MainDialog::on_pb_video_clicked()
{
    emit SIG_GetVideo();
}



void MainDialog::on_pb_player_clicked()
{
    emit SIG_PlayerShow();
}

void MainDialog::slot_PlayerClieck()
{
    QMyMovieLabel* pb_play = (QMyMovieLabel*)QObject::sender();

    emit SIG_PlayUrl( pb_play->rtmpUrl());
}


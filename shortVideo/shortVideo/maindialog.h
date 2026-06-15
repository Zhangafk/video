#ifndef MAINDIALOG_H
#define MAINDIALOG_H

#include <QDialog>
#include <QCloseEvent>
QT_BEGIN_NAMESPACE
namespace Ui { class MainDialog; }
QT_END_NAMESPACE
class MainDialog : public QDialog
{
    Q_OBJECT

public:
    MainDialog(QWidget *parent = nullptr);
    ~MainDialog();

    void closeEvent(QCloseEvent* event);
signals:
    void SIG_close();
    void SIG_login();
    void SIG_upload();
    void SIG_GetVideo();
    void SIG_PlayerShow();
    void SIG_PlayUrl(QString);
private slots:
    void slot_setName(QString name);
    void on_pb_login_clicked();
    void on_pb_upload_clicked();
    void on_pb_video_clicked();
    void slot_SetPbplay(QString pbNum, QString path, QString url);
    void on_pb_player_clicked();
    void slot_PlayerClieck();
private:
    Ui::MainDialog *ui;
};
#endif // MAINDIALOG_H

//关闭事件
//点击x --> 执行关闭事件 --> 弹窗询问 --> 发送关闭信号 核心类接受然后回收资源

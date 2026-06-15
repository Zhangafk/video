#ifndef LOGINDIALOG_H
#define LOGINDIALOG_H
#include <QWidget>
namespace Ui {
class logindialog;
}

struct Hobby{
    char food      ;
    char funny     ;
    char ennegy    ;
    char dance     ;
    char music     ;
    char video     ;
    char outside   ;
    char edu       ;
};
class logindialog : public QWidget
{
    Q_OBJECT

public:
    explicit logindialog(QWidget *parent = nullptr);
    ~logindialog();
signals:
    void SIG_registerCommit(QString name, QString password, Hobby hy);
    void SIG_loginCommit(QString name, QString password);
private slots:
    void on_cb_all_clicked();

    void on_cb_allnot_clicked();

    void on_pb_login_clicked();

    void on_pb_register_clicked();

    void on_pb_clear_clicked();

    void slot_register_clear();

    void slot_login_clear();


private:
    Ui::logindialog *ui;
};

#endif // LOGINDIALOG_H

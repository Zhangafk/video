/********************************************************************************
** Form generated from reading UI file 'logindialog.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINDIALOG_H
#define UI_LOGINDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_logindialog
{
public:
    QTabWidget *tabWidget;
    QWidget *widget;
    QLabel *lb_name;
    QLabel *lb_password;
    QLineEdit *le_name;
    QLineEdit *le_password;
    QPushButton *pb_login;
    QWidget *tab_2;
    QLabel *lb_register_name;
    QLabel *lb_register_password;
    QLabel *lb_register_confirm;
    QLineEdit *le_register_name;
    QLineEdit *le_register_password;
    QLineEdit *le_register_confirm;
    QGroupBox *groupBox;
    QCheckBox *cb_all;
    QCheckBox *cb_allnot;
    QCheckBox *cb_food;
    QCheckBox *cb_funny;
    QCheckBox *cb_dance;
    QCheckBox *cb_music;
    QCheckBox *cb_edu;
    QCheckBox *cb_video;
    QCheckBox *cb_outside;
    QCheckBox *cb_ennegy;
    QPushButton *pb_register;
    QPushButton *pb_clear;

    void setupUi(QWidget *logindialog)
    {
        if (logindialog->objectName().isEmpty())
            logindialog->setObjectName(QString::fromUtf8("logindialog"));
        logindialog->resize(562, 397);
        tabWidget = new QTabWidget(logindialog);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(20, 10, 501, 371));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(12);
        tabWidget->setFont(font);
        tabWidget->setIconSize(QSize(16, 16));
        widget = new QWidget();
        widget->setObjectName(QString::fromUtf8("widget"));
        lb_name = new QLabel(widget);
        lb_name->setObjectName(QString::fromUtf8("lb_name"));
        lb_name->setGeometry(QRect(30, 50, 61, 41));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\351\273\221\344\275\223"));
        font1.setPointSize(12);
        lb_name->setFont(font1);
        lb_password = new QLabel(widget);
        lb_password->setObjectName(QString::fromUtf8("lb_password"));
        lb_password->setGeometry(QRect(30, 120, 61, 41));
        lb_password->setFont(font1);
        le_name = new QLineEdit(widget);
        le_name->setObjectName(QString::fromUtf8("le_name"));
        le_name->setGeometry(QRect(110, 60, 281, 31));
        le_password = new QLineEdit(widget);
        le_password->setObjectName(QString::fromUtf8("le_password"));
        le_password->setGeometry(QRect(110, 130, 281, 31));
        le_password->setEchoMode(QLineEdit::Password);
        pb_login = new QPushButton(widget);
        pb_login->setObjectName(QString::fromUtf8("pb_login"));
        pb_login->setGeometry(QRect(290, 190, 91, 31));
        tabWidget->addTab(widget, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        lb_register_name = new QLabel(tab_2);
        lb_register_name->setObjectName(QString::fromUtf8("lb_register_name"));
        lb_register_name->setGeometry(QRect(20, 30, 61, 41));
        lb_register_name->setFont(font1);
        lb_register_password = new QLabel(tab_2);
        lb_register_password->setObjectName(QString::fromUtf8("lb_register_password"));
        lb_register_password->setGeometry(QRect(20, 70, 61, 41));
        lb_register_password->setFont(font1);
        lb_register_confirm = new QLabel(tab_2);
        lb_register_confirm->setObjectName(QString::fromUtf8("lb_register_confirm"));
        lb_register_confirm->setGeometry(QRect(20, 110, 91, 41));
        lb_register_confirm->setFont(font1);
        le_register_name = new QLineEdit(tab_2);
        le_register_name->setObjectName(QString::fromUtf8("le_register_name"));
        le_register_name->setGeometry(QRect(110, 40, 281, 31));
        le_register_password = new QLineEdit(tab_2);
        le_register_password->setObjectName(QString::fromUtf8("le_register_password"));
        le_register_password->setGeometry(QRect(110, 80, 281, 31));
        le_register_password->setEchoMode(QLineEdit::Password);
        le_register_confirm = new QLineEdit(tab_2);
        le_register_confirm->setObjectName(QString::fromUtf8("le_register_confirm"));
        le_register_confirm->setGeometry(QRect(110, 120, 281, 31));
        le_register_confirm->setEchoMode(QLineEdit::Password);
        groupBox = new QGroupBox(tab_2);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(10, 160, 451, 111));
        cb_all = new QCheckBox(groupBox);
        cb_all->setObjectName(QString::fromUtf8("cb_all"));
        cb_all->setGeometry(QRect(20, 20, 61, 21));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font2.setPointSize(9);
        font2.setBold(true);
        font2.setWeight(75);
        cb_all->setFont(font2);
        cb_allnot = new QCheckBox(groupBox);
        cb_allnot->setObjectName(QString::fromUtf8("cb_allnot"));
        cb_allnot->setGeometry(QRect(120, 20, 71, 21));
        cb_allnot->setFont(font2);
        cb_food = new QCheckBox(groupBox);
        cb_food->setObjectName(QString::fromUtf8("cb_food"));
        cb_food->setGeometry(QRect(20, 50, 61, 21));
        cb_food->setFont(font2);
        cb_funny = new QCheckBox(groupBox);
        cb_funny->setObjectName(QString::fromUtf8("cb_funny"));
        cb_funny->setGeometry(QRect(120, 50, 61, 21));
        cb_funny->setFont(font2);
        cb_dance = new QCheckBox(groupBox);
        cb_dance->setObjectName(QString::fromUtf8("cb_dance"));
        cb_dance->setGeometry(QRect(310, 50, 61, 21));
        cb_dance->setFont(font2);
        cb_music = new QCheckBox(groupBox);
        cb_music->setObjectName(QString::fromUtf8("cb_music"));
        cb_music->setGeometry(QRect(20, 80, 61, 20));
        cb_music->setFont(font2);
        cb_edu = new QCheckBox(groupBox);
        cb_edu->setObjectName(QString::fromUtf8("cb_edu"));
        cb_edu->setGeometry(QRect(310, 80, 61, 21));
        cb_edu->setFont(font2);
        cb_video = new QCheckBox(groupBox);
        cb_video->setObjectName(QString::fromUtf8("cb_video"));
        cb_video->setGeometry(QRect(120, 80, 61, 21));
        cb_video->setFont(font2);
        cb_outside = new QCheckBox(groupBox);
        cb_outside->setObjectName(QString::fromUtf8("cb_outside"));
        cb_outside->setGeometry(QRect(220, 80, 61, 21));
        cb_outside->setFont(font2);
        cb_ennegy = new QCheckBox(groupBox);
        cb_ennegy->setObjectName(QString::fromUtf8("cb_ennegy"));
        cb_ennegy->setGeometry(QRect(220, 50, 81, 21));
        cb_ennegy->setFont(font2);
        pb_register = new QPushButton(tab_2);
        pb_register->setObjectName(QString::fromUtf8("pb_register"));
        pb_register->setGeometry(QRect(260, 280, 91, 31));
        pb_clear = new QPushButton(tab_2);
        pb_clear->setObjectName(QString::fromUtf8("pb_clear"));
        pb_clear->setGeometry(QRect(370, 280, 91, 31));
        tabWidget->addTab(tab_2, QString());

        retranslateUi(logindialog);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(logindialog);
    } // setupUi

    void retranslateUi(QWidget *logindialog)
    {
        logindialog->setWindowTitle(QApplication::translate("logindialog", "Form", nullptr));
        lb_name->setText(QApplication::translate("logindialog", "\347\224\250\346\210\267\345\220\215", nullptr));
        lb_password->setText(QApplication::translate("logindialog", "\345\257\206\347\240\201", nullptr));
        le_name->setText(QApplication::translate("logindialog", "1234", nullptr));
        le_password->setText(QApplication::translate("logindialog", "1", nullptr));
        pb_login->setText(QApplication::translate("logindialog", " \347\231\273\345\275\225", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(widget), QApplication::translate("logindialog", "\347\231\273\345\275\225", nullptr));
#ifndef QT_NO_WHATSTHIS
        tab_2->setWhatsThis(QApplication::translate("logindialog", "<html><head/><body><p><br/></p></body></html>", nullptr));
#endif // QT_NO_WHATSTHIS
        lb_register_name->setText(QApplication::translate("logindialog", "\347\224\250\346\210\267\345\220\215", nullptr));
        lb_register_password->setText(QApplication::translate("logindialog", "\345\257\206\347\240\201", nullptr));
        lb_register_confirm->setText(QApplication::translate("logindialog", "\347\241\256\350\256\244\345\257\206\347\240\201", nullptr));
        groupBox->setTitle(QString());
        cb_all->setText(QApplication::translate("logindialog", "\345\205\250\351\200\211", nullptr));
        cb_allnot->setText(QApplication::translate("logindialog", "\345\205\250\344\270\215\351\200\211", nullptr));
        cb_food->setText(QApplication::translate("logindialog", "\347\276\216\351\243\237", nullptr));
        cb_funny->setText(QApplication::translate("logindialog", "  \346\220\236\347\254\221", nullptr));
        cb_dance->setText(QApplication::translate("logindialog", "\350\210\236\350\271\210", nullptr));
        cb_music->setText(QApplication::translate("logindialog", "\346\255\214\346\233\262", nullptr));
        cb_edu->setText(QApplication::translate("logindialog", " \346\225\231\350\202\262", nullptr));
        cb_video->setText(QApplication::translate("logindialog", " \345\275\261\350\247\206", nullptr));
        cb_outside->setText(QApplication::translate("logindialog", "\346\210\267\345\244\226", nullptr));
        cb_ennegy->setText(QApplication::translate("logindialog", " \346\255\243\350\203\275\351\207\217", nullptr));
        pb_register->setText(QApplication::translate("logindialog", "  \346\263\250\345\206\214", nullptr));
        pb_clear->setText(QApplication::translate("logindialog", "\346\270\205\347\251\272", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QApplication::translate("logindialog", "\346\263\250\345\206\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class logindialog: public Ui_logindialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINDIALOG_H

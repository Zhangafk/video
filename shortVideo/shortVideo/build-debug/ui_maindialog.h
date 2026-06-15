/********************************************************************************
** Form generated from reading UI file 'maindialog.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINDIALOG_H
#define UI_MAINDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include <qmymovielabel.h>

QT_BEGIN_NAMESPACE

class Ui_MainDialog
{
public:
    QPushButton *pb_login;
    QLabel *lb_name;
    QPushButton *pb_upload;
    QWidget *videoPage;
    QMyMovieLabel *pb_play1;
    QMyMovieLabel *pb_play2;
    QMyMovieLabel *pb_play4;
    QMyMovieLabel *pb_play3;
    QMyMovieLabel *pb_play5;
    QMyMovieLabel *pb_play8;
    QMyMovieLabel *pb_play7;
    QMyMovieLabel *pb_play10;
    QMyMovieLabel *pb_play6;
    QMyMovieLabel *pb_play9;
    QMyMovieLabel *pb_play14;
    QMyMovieLabel *pb_play11;
    QMyMovieLabel *pb_play13;
    QMyMovieLabel *pb_play15;
    QMyMovieLabel *pb_play12;
    QPushButton *pb_video;
    QPushButton *pb_player;

    void setupUi(QDialog *MainDialog)
    {
        if (MainDialog->objectName().isEmpty())
            MainDialog->setObjectName(QString::fromUtf8("MainDialog"));
        MainDialog->resize(780, 541);
        pb_login = new QPushButton(MainDialog);
        pb_login->setObjectName(QString::fromUtf8("pb_login"));
        pb_login->setGeometry(QRect(30, 90, 91, 41));
        lb_name = new QLabel(MainDialog);
        lb_name->setObjectName(QString::fromUtf8("lb_name"));
        lb_name->setGeometry(QRect(310, 20, 201, 71));
        QFont font;
        font.setPointSize(25);
        lb_name->setFont(font);
        pb_upload = new QPushButton(MainDialog);
        pb_upload->setObjectName(QString::fromUtf8("pb_upload"));
        pb_upload->setGeometry(QRect(160, 90, 91, 41));
        videoPage = new QWidget(MainDialog);
        videoPage->setObjectName(QString::fromUtf8("videoPage"));
        videoPage->setGeometry(QRect(10, 140, 750, 381));
        pb_play1 = new QMyMovieLabel(videoPage);
        pb_play1->setObjectName(QString::fromUtf8("pb_play1"));
        pb_play1->setGeometry(QRect(0, 0, 150, 120));
        pb_play2 = new QMyMovieLabel(videoPage);
        pb_play2->setObjectName(QString::fromUtf8("pb_play2"));
        pb_play2->setGeometry(QRect(150, 0, 150, 120));
        pb_play4 = new QMyMovieLabel(videoPage);
        pb_play4->setObjectName(QString::fromUtf8("pb_play4"));
        pb_play4->setGeometry(QRect(450, 0, 150, 120));
        pb_play3 = new QMyMovieLabel(videoPage);
        pb_play3->setObjectName(QString::fromUtf8("pb_play3"));
        pb_play3->setGeometry(QRect(300, 0, 150, 120));
        pb_play5 = new QMyMovieLabel(videoPage);
        pb_play5->setObjectName(QString::fromUtf8("pb_play5"));
        pb_play5->setGeometry(QRect(600, 0, 150, 120));
        pb_play8 = new QMyMovieLabel(videoPage);
        pb_play8->setObjectName(QString::fromUtf8("pb_play8"));
        pb_play8->setGeometry(QRect(300, 130, 150, 120));
        pb_play7 = new QMyMovieLabel(videoPage);
        pb_play7->setObjectName(QString::fromUtf8("pb_play7"));
        pb_play7->setGeometry(QRect(150, 130, 150, 120));
        pb_play10 = new QMyMovieLabel(videoPage);
        pb_play10->setObjectName(QString::fromUtf8("pb_play10"));
        pb_play10->setGeometry(QRect(600, 130, 150, 120));
        pb_play6 = new QMyMovieLabel(videoPage);
        pb_play6->setObjectName(QString::fromUtf8("pb_play6"));
        pb_play6->setGeometry(QRect(0, 130, 150, 120));
        pb_play9 = new QMyMovieLabel(videoPage);
        pb_play9->setObjectName(QString::fromUtf8("pb_play9"));
        pb_play9->setGeometry(QRect(450, 130, 150, 120));
        pb_play14 = new QMyMovieLabel(videoPage);
        pb_play14->setObjectName(QString::fromUtf8("pb_play14"));
        pb_play14->setGeometry(QRect(450, 260, 150, 120));
        pb_play11 = new QMyMovieLabel(videoPage);
        pb_play11->setObjectName(QString::fromUtf8("pb_play11"));
        pb_play11->setGeometry(QRect(0, 260, 150, 120));
        pb_play13 = new QMyMovieLabel(videoPage);
        pb_play13->setObjectName(QString::fromUtf8("pb_play13"));
        pb_play13->setGeometry(QRect(300, 260, 150, 120));
        pb_play15 = new QMyMovieLabel(videoPage);
        pb_play15->setObjectName(QString::fromUtf8("pb_play15"));
        pb_play15->setGeometry(QRect(600, 260, 150, 120));
        pb_play12 = new QMyMovieLabel(videoPage);
        pb_play12->setObjectName(QString::fromUtf8("pb_play12"));
        pb_play12->setGeometry(QRect(150, 260, 150, 120));
        pb_video = new QPushButton(MainDialog);
        pb_video->setObjectName(QString::fromUtf8("pb_video"));
        pb_video->setGeometry(QRect(290, 90, 101, 41));
        pb_player = new QPushButton(MainDialog);
        pb_player->setObjectName(QString::fromUtf8("pb_player"));
        pb_player->setGeometry(QRect(430, 90, 101, 41));

        retranslateUi(MainDialog);

        QMetaObject::connectSlotsByName(MainDialog);
    } // setupUi

    void retranslateUi(QDialog *MainDialog)
    {
        MainDialog->setWindowTitle(QApplication::translate("MainDialog", "MainDialog", nullptr));
        pb_login->setText(QApplication::translate("MainDialog", "\347\231\273\345\275\225/\346\263\250\345\206\214", nullptr));
        lb_name->setText(QApplication::translate("MainDialog", "\346\234\252\347\231\273\345\275\225", nullptr));
        pb_upload->setText(QApplication::translate("MainDialog", "\344\270\212\344\274\240\350\247\206\351\242\221", nullptr));
        pb_video->setText(QApplication::translate("MainDialog", "\346\216\250\350\215\220\345\275\261\350\247\206", nullptr));
        pb_player->setText(QApplication::translate("MainDialog", "\346\222\255\346\224\276\345\231\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainDialog: public Ui_MainDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINDIALOG_H

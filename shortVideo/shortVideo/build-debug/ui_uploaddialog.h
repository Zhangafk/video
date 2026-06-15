/********************************************************************************
** Form generated from reading UI file 'uploaddialog.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_UPLOADDIALOG_H
#define UI_UPLOADDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_uploaddialog
{
public:
    QPushButton *pb_page1;
    QPushButton *pg_page2;
    QStackedWidget *sw_page;
    QWidget *page_1;
    QLabel *lb_introduce;
    QLineEdit *le_path;
    QPushButton *pb_view;
    QLabel *lb_jpg;
    QLabel *lb_process;
    QProgressBar *pgb_upload;
    QPushButton *pb_beginUpload;
    QCheckBox *cb_food;
    QCheckBox *cb_funny;
    QCheckBox *cb_ennegy;
    QCheckBox *cb_dance;
    QCheckBox *cb_music;
    QCheckBox *cb_video;
    QCheckBox *cb_outside;
    QCheckBox *cb_edu;
    QLabel *lb_gif;
    QWidget *page_2;

    void setupUi(QDialog *uploaddialog)
    {
        if (uploaddialog->objectName().isEmpty())
            uploaddialog->setObjectName(QString::fromUtf8("uploaddialog"));
        uploaddialog->resize(800, 600);
        uploaddialog->setSizeIncrement(QSize(1, 1));
        pb_page1 = new QPushButton(uploaddialog);
        pb_page1->setObjectName(QString::fromUtf8("pb_page1"));
        pb_page1->setGeometry(QRect(250, 10, 150, 30));
        pg_page2 = new QPushButton(uploaddialog);
        pg_page2->setObjectName(QString::fromUtf8("pg_page2"));
        pg_page2->setGeometry(QRect(400, 10, 150, 30));
        sw_page = new QStackedWidget(uploaddialog);
        sw_page->setObjectName(QString::fromUtf8("sw_page"));
        sw_page->setGeometry(QRect(10, 50, 791, 551));
        page_1 = new QWidget();
        page_1->setObjectName(QString::fromUtf8("page_1"));
        lb_introduce = new QLabel(page_1);
        lb_introduce->setObjectName(QString::fromUtf8("lb_introduce"));
        lb_introduce->setGeometry(QRect(110, 20, 530, 60));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(12);
        lb_introduce->setFont(font);
        le_path = new QLineEdit(page_1);
        le_path->setObjectName(QString::fromUtf8("le_path"));
        le_path->setGeometry(QRect(30, 90, 631, 30));
        le_path->setReadOnly(true);
        pb_view = new QPushButton(page_1);
        pb_view->setObjectName(QString::fromUtf8("pb_view"));
        pb_view->setGeometry(QRect(670, 90, 81, 30));
        pb_view->setFont(font);
        lb_jpg = new QLabel(page_1);
        lb_jpg->setObjectName(QString::fromUtf8("lb_jpg"));
        lb_jpg->setGeometry(QRect(30, 140, 61, 30));
        lb_jpg->setFont(font);
        lb_process = new QLabel(page_1);
        lb_process->setObjectName(QString::fromUtf8("lb_process"));
        lb_process->setGeometry(QRect(30, 480, 81, 30));
        lb_process->setFont(font);
        pgb_upload = new QProgressBar(page_1);
        pgb_upload->setObjectName(QString::fromUtf8("pgb_upload"));
        pgb_upload->setGeometry(QRect(130, 480, 531, 30));
        pgb_upload->setValue(0);
        pb_beginUpload = new QPushButton(page_1);
        pb_beginUpload->setObjectName(QString::fromUtf8("pb_beginUpload"));
        pb_beginUpload->setGeometry(QRect(670, 480, 81, 30));
        pb_beginUpload->setFont(font);
        cb_food = new QCheckBox(page_1);
        cb_food->setObjectName(QString::fromUtf8("cb_food"));
        cb_food->setGeometry(QRect(670, 180, 93, 21));
        QFont font1;
        font1.setFamily(QString::fromUtf8("Agency FB"));
        font1.setPointSize(9);
        cb_food->setFont(font1);
        cb_funny = new QCheckBox(page_1);
        cb_funny->setObjectName(QString::fromUtf8("cb_funny"));
        cb_funny->setGeometry(QRect(670, 210, 93, 21));
        cb_ennegy = new QCheckBox(page_1);
        cb_ennegy->setObjectName(QString::fromUtf8("cb_ennegy"));
        cb_ennegy->setGeometry(QRect(670, 240, 93, 21));
        cb_dance = new QCheckBox(page_1);
        cb_dance->setObjectName(QString::fromUtf8("cb_dance"));
        cb_dance->setGeometry(QRect(670, 270, 93, 21));
        cb_music = new QCheckBox(page_1);
        cb_music->setObjectName(QString::fromUtf8("cb_music"));
        cb_music->setGeometry(QRect(670, 300, 93, 21));
        cb_video = new QCheckBox(page_1);
        cb_video->setObjectName(QString::fromUtf8("cb_video"));
        cb_video->setGeometry(QRect(670, 330, 93, 21));
        cb_outside = new QCheckBox(page_1);
        cb_outside->setObjectName(QString::fromUtf8("cb_outside"));
        cb_outside->setGeometry(QRect(670, 360, 93, 21));
        cb_edu = new QCheckBox(page_1);
        cb_edu->setObjectName(QString::fromUtf8("cb_edu"));
        cb_edu->setGeometry(QRect(670, 390, 93, 21));
        lb_gif = new QLabel(page_1);
        lb_gif->setObjectName(QString::fromUtf8("lb_gif"));
        lb_gif->setGeometry(QRect(30, 170, 631, 301));
        lb_gif->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);"));
        sw_page->addWidget(page_1);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        sw_page->addWidget(page_2);

        retranslateUi(uploaddialog);

        sw_page->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(uploaddialog);
    } // setupUi

    void retranslateUi(QDialog *uploaddialog)
    {
        uploaddialog->setWindowTitle(QApplication::translate("uploaddialog", "Dialog", nullptr));
        pb_page1->setText(QApplication::translate("uploaddialog", "\344\270\212\344\274\240\346\234\254\345\234\260\350\247\206\351\242\221", nullptr));
        pg_page2->setText(QApplication::translate("uploaddialog", "\345\275\225\345\210\266\350\247\206\351\242\221", nullptr));
        lb_introduce->setText(QApplication::translate("uploaddialog", "\344\270\212\344\274\240\350\247\206\351\242\221\351\231\220\345\210\266\345\244\247\345\260\217\344\270\27250MB\357\274\214\346\240\274\345\274\217\344\270\272flv\346\210\226mp4\n"
"\344\270\272\344\272\206\345\242\236\345\212\240\350\247\206\351\242\221\350\247\206\351\242\221\347\203\255\345\272\246\357\274\214\344\270\212\344\274\240\346\227\266\350\257\267\345\213\276\351\200\211\346\240\207\347\255\276", nullptr));
        pb_view->setText(QApplication::translate("uploaddialog", "\346\265\217\350\247\210", nullptr));
        lb_jpg->setText(QApplication::translate("uploaddialog", "\347\274\251\347\225\245\345\233\276", nullptr));
        lb_process->setText(QApplication::translate("uploaddialog", "\344\270\212\344\274\240\350\277\233\345\272\246", nullptr));
        pb_beginUpload->setText(QApplication::translate("uploaddialog", "\345\274\200\345\247\213\344\270\212\344\274\240", nullptr));
        cb_food->setText(QApplication::translate("uploaddialog", "\347\276\216\351\243\237", nullptr));
        cb_funny->setText(QApplication::translate("uploaddialog", "\346\220\236\347\254\221", nullptr));
        cb_ennegy->setText(QApplication::translate("uploaddialog", "\346\255\243\350\203\275\351\207\217", nullptr));
        cb_dance->setText(QApplication::translate("uploaddialog", "\350\210\236\350\271\210", nullptr));
        cb_music->setText(QApplication::translate("uploaddialog", "\346\255\214\346\233\262", nullptr));
        cb_video->setText(QApplication::translate("uploaddialog", "\345\275\261\350\247\206", nullptr));
        cb_outside->setText(QApplication::translate("uploaddialog", "\346\210\267\345\244\226", nullptr));
        cb_edu->setText(QApplication::translate("uploaddialog", "\346\225\231\350\202\262", nullptr));
        lb_gif->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class uploaddialog: public Ui_uploaddialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_UPLOADDIALOG_H

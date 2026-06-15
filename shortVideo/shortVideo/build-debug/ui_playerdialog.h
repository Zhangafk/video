/********************************************************************************
** Form generated from reading UI file 'playerdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLAYERDIALOG_H
#define UI_PLAYERDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <myopenglwidget.h>

QT_BEGIN_NAMESPACE

class Ui_PlayerDialog
{
public:
    QVBoxLayout *verticalLayout_2;
    QWidget *wdg_content;
    QVBoxLayout *verticalLayout;
    MyOpenGLWidget *wdg_show;
    QWidget *wdg_middle;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lb_curTime;
    QSlider *slider_progress;
    QLabel *lb_totalTime;
    QWidget *wdg_bottom_2;
    QHBoxLayout *wdg_bottom;
    QPushButton *pb_start;
    QPushButton *pb_resume;
    QPushButton *pb_pause;
    QPushButton *pb_stop;
    QSpacerItem *horizontalSpacer;

    void setupUi(QDialog *PlayerDialog)
    {
        if (PlayerDialog->objectName().isEmpty())
            PlayerDialog->setObjectName(QString::fromUtf8("PlayerDialog"));
        PlayerDialog->resize(800, 600);
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(11);
        PlayerDialog->setFont(font);
        verticalLayout_2 = new QVBoxLayout(PlayerDialog);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, -1);
        wdg_content = new QWidget(PlayerDialog);
        wdg_content->setObjectName(QString::fromUtf8("wdg_content"));
        wdg_content->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);"));
        verticalLayout = new QVBoxLayout(wdg_content);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(11, -1, -1, -1);
        wdg_show = new MyOpenGLWidget(wdg_content);
        wdg_show->setObjectName(QString::fromUtf8("wdg_show"));

        verticalLayout->addWidget(wdg_show);


        verticalLayout_2->addWidget(wdg_content);

        wdg_middle = new QWidget(PlayerDialog);
        wdg_middle->setObjectName(QString::fromUtf8("wdg_middle"));
        wdg_middle->setMinimumSize(QSize(0, 30));
        wdg_middle->setMaximumSize(QSize(16777215, 30));
        horizontalLayout_2 = new QHBoxLayout(wdg_middle);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(10, 1, 10, 1);
        lb_curTime = new QLabel(wdg_middle);
        lb_curTime->setObjectName(QString::fromUtf8("lb_curTime"));

        horizontalLayout_2->addWidget(lb_curTime);

        slider_progress = new QSlider(wdg_middle);
        slider_progress->setObjectName(QString::fromUtf8("slider_progress"));
        slider_progress->setOrientation(Qt::Horizontal);

        horizontalLayout_2->addWidget(slider_progress);

        lb_totalTime = new QLabel(wdg_middle);
        lb_totalTime->setObjectName(QString::fromUtf8("lb_totalTime"));

        horizontalLayout_2->addWidget(lb_totalTime);


        verticalLayout_2->addWidget(wdg_middle);

        wdg_bottom_2 = new QWidget(PlayerDialog);
        wdg_bottom_2->setObjectName(QString::fromUtf8("wdg_bottom_2"));
        wdg_bottom_2->setMinimumSize(QSize(0, 35));
        wdg_bottom_2->setMaximumSize(QSize(16777215, 35));
        wdg_bottom = new QHBoxLayout(wdg_bottom_2);
        wdg_bottom->setObjectName(QString::fromUtf8("wdg_bottom"));
        wdg_bottom->setContentsMargins(10, 1, -1, 1);
        pb_start = new QPushButton(wdg_bottom_2);
        pb_start->setObjectName(QString::fromUtf8("pb_start"));

        wdg_bottom->addWidget(pb_start);

        pb_resume = new QPushButton(wdg_bottom_2);
        pb_resume->setObjectName(QString::fromUtf8("pb_resume"));

        wdg_bottom->addWidget(pb_resume);

        pb_pause = new QPushButton(wdg_bottom_2);
        pb_pause->setObjectName(QString::fromUtf8("pb_pause"));

        wdg_bottom->addWidget(pb_pause);

        pb_stop = new QPushButton(wdg_bottom_2);
        pb_stop->setObjectName(QString::fromUtf8("pb_stop"));

        wdg_bottom->addWidget(pb_stop);

        horizontalSpacer = new QSpacerItem(318, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        wdg_bottom->addItem(horizontalSpacer);


        verticalLayout_2->addWidget(wdg_bottom_2);


        retranslateUi(PlayerDialog);

        QMetaObject::connectSlotsByName(PlayerDialog);
    } // setupUi

    void retranslateUi(QDialog *PlayerDialog)
    {
        PlayerDialog->setWindowTitle(QApplication::translate("PlayerDialog", "PlayerDialog", nullptr));
        lb_curTime->setText(QApplication::translate("PlayerDialog", "00:00:00", nullptr));
        lb_totalTime->setText(QApplication::translate("PlayerDialog", "00:03:00", nullptr));
        pb_start->setText(QApplication::translate("PlayerDialog", "\346\211\223\345\274\200", nullptr));
        pb_resume->setText(QApplication::translate("PlayerDialog", "\346\222\255\346\224\276/\346\201\242\345\244\215", nullptr));
        pb_pause->setText(QApplication::translate("PlayerDialog", "\346\232\202\345\201\234", nullptr));
        pb_stop->setText(QApplication::translate("PlayerDialog", "\345\201\234\346\255\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PlayerDialog: public Ui_PlayerDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLAYERDIALOG_H

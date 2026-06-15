/********************************************************************************
** Form generated from reading UI file 'qmymovielabel.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_QMYMOVIELABEL_H
#define UI_QMYMOVIELABEL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_QMyMovieLabel
{
public:
    QLabel *lb_movie;

    void setupUi(QWidget *QMyMovieLabel)
    {
        if (QMyMovieLabel->objectName().isEmpty())
            QMyMovieLabel->setObjectName(QString::fromUtf8("QMyMovieLabel"));
        QMyMovieLabel->resize(150, 120);
        lb_movie = new QLabel(QMyMovieLabel);
        lb_movie->setObjectName(QString::fromUtf8("lb_movie"));
        lb_movie->setGeometry(QRect(0, 0, 150, 120));

        retranslateUi(QMyMovieLabel);

        QMetaObject::connectSlotsByName(QMyMovieLabel);
    } // setupUi

    void retranslateUi(QWidget *QMyMovieLabel)
    {
        QMyMovieLabel->setWindowTitle(QApplication::translate("QMyMovieLabel", "Form", nullptr));
        lb_movie->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class QMyMovieLabel: public Ui_QMyMovieLabel {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_QMYMOVIELABEL_H

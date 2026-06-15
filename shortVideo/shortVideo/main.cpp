#include"ckernel.h"
#include "playerdialog.h"
#include <QApplication>
#include <iostream>
using namespace std;

#undef main
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
//    MainDialog w;
//    w.show();
    CKernel::GetInstance();
    return a.exec();
}

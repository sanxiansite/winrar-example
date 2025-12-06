#include "WinExeDemo.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    WinExeDemo w;
    w.show();
    return a.exec();
}

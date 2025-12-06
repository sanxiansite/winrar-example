#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_WinExeDemo.h"

class WinExeDemo : public QMainWindow
{
    Q_OBJECT

public:
    WinExeDemo(QWidget *parent = nullptr);
    ~WinExeDemo();

private:
    Ui::WinExeDemoClass ui;
};

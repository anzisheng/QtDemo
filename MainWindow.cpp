#include "MainWindow.h"
#include "Dialog1.h"
#include "Dialog2.h"

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
{
    ui.setupUi(this);
    ui.btnPressure->setFixedSize(280, 200);
    ui.btnHydraulic->setFixedSize(280, 200);

    connect(ui.btnPressure, &QPushButton::clicked, this, &MainWindow::onOpenDialog1);
    connect(ui.btnHydraulic, &QPushButton::clicked, this, &MainWindow::onOpenDialog2);
}

void MainWindow::onOpenDialog1()
{
    Dialog1 dlg(this);
    dlg.exec();
}

void MainWindow::onOpenDialog2()
{
    Dialog2 dlg(this);
    dlg.exec();
}
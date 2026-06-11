#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    pPoints=new cRecPoint();
    pPoints->setParameters(10,10,2.1,3.1,0,false);

}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    pPoints->setParameters(10,10,2.1,3.1,1,false);
    pPoints->genPoints();
    pPoints->showElements();
    pointmove p;
    int ret;
    ret=pPoints->getActPoint(35,p);
    qDebug()<<"ret px:"<< p.px<<"ret py:"<<p.py;

}

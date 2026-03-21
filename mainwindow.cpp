#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QIcon>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_rb_smart_clicked()
{
    ui->cb_girls->clear();
    ui->cb_girls->addItem("");
    ui->cb_girls->addItem("Много идей");
    ui->cb_girls->addItem("Много умений");
    ui->cb_girls->addItem("Красивые подруги");
    QIcon showIcon(":/Images/Smart_girl.jpg");
    ui->bt_image->setIcon(showIcon);
}

void MainWindow::on_rb_beauty_clicked()
{
    ui->cb_girls->clear();
    ui->cb_girls->addItem("");
    ui->cb_girls->addItem("Много комплиментов");
    ui->cb_girls->addItem("Много подарков");
    ui->cb_girls->addItem("Красивые фото");
    QIcon showIcon(":/Images/Beauty_girl.jpg");
    ui->bt_image->setIcon(showIcon);
}


void MainWindow::on_bt_switch_clicked()
{
    if (ui->bt_switch->isChecked()){
        ui->bt_switch->setText("Включен");
        if(ui->pb_losttime->value()!=100)
            {ui->pb_losttime->setValue(ui->pb_losttime->value()+10);}
        else ui->pb_losttime->setValue(0);
    }
    else
         ui->bt_switch->setText("Выключен");
}


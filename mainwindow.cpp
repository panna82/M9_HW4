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


void MainWindow::on_radioButton_clicked()
{
    ui->comboBox->clear();
    ui->comboBox->addItem("");
    ui->comboBox->addItem("Много комплиментов");
    ui->comboBox->addItem("Много подарков");
    ui->comboBox->addItem("Красивые фото");
    QIcon showIcon("C:/Users/user/Desktop/Olesya/9 Qt/HW5/Beauty_girl.jpg");
    ui->pushButton_2->setIcon(showIcon);
    ui->pushButton_2->setText("Здесь должна была быть красивая картинка, но я так и не победила QT");
}



void MainWindow::on_radioButton_2_clicked()
{
    ui->comboBox->clear();
    ui->comboBox->addItem("");
    ui->comboBox->addItem("Много идей");
    ui->comboBox->addItem("Много умений");
    ui->comboBox->addItem("Красивые подруги");
    QIcon showIcon("C:/Users/user/Desktop/Olesya/9 Qt/HW5/Smart_girl.jpg");
    ui->pushButton_2->setIcon(showIcon);
    ui->pushButton_2->setText("Здесь должна была быть умная картинка, но я так и не победила QT");
}


void MainWindow::on_pushButton_clicked()
{
    if (ui->pushButton->isChecked()){
        ui->pushButton->setText("Включен");
        if(ui->progressBar->value()!=100)
            {ui->progressBar->setValue(ui->progressBar->value()+10);}
        else ui->progressBar->setValue(0);
    }
    else
         ui->pushButton->setText("Выключен");

}


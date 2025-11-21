#include "mainwindow.h"
#include "ui_mainwindow.h"
#include"QMessageBox"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->comboBox->addItem("india");
    ui->comboBox->addItems({"USA","Korea","Japan"});
    ui->comboBox->insertItem(0,"Paris");
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    QMessageBox::information(this,"Title",ui->comboBox->currentText());
}


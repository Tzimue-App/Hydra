#include "newwindow.h"

#include "ui_newwindow.h"
#include "qlistwidget.h"

#include <string>

NewWindow::NewWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::NewWindow)
{
    ui->setupUi(this);
    this->increment = 0;
    ui->label_2->setText(QString::number(this->increment));
}

void NewWindow::setIncrement(int i)
{
    this->increment = i;
}

int NewWindow::getIncrement()
{
    return this->increment;
}

NewWindow::~NewWindow()
{
    delete ui;
}

void NewWindow::on_pushButton_clicked()
{
    int i = this->getIncrement() + 1;
    this->setIncrement(i);
    ui->label_2->setText(QString::number(this->increment));
}


#ifndef NEWWINDOW_H
#define NEWWINDOW_H

#include <QMainWindow>
#include <QLabel>

#include "qlistwidget.h"

QT_BEGIN_NAMESPACE
namespace Ui { class NewWindow; }
QT_END_NAMESPACE

class NewWindow : public QMainWindow
{
    Q_OBJECT
public:
    NewWindow(QWidget *parent = nullptr);

    ~NewWindow();

    void setIncrement(int i);

    int getIncrement();

private slots :

    void on_pushButton_clicked();

private :
    Ui::NewWindow *ui;
    int increment;
};

#endif // NEWWINDOW_H

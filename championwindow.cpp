#include "championwindow.h"

#include "ui_mainmenuwindow.h"

#include "mainmenuwindow.h"
#include "newwindow.h"

#include "qlistwidget.h"

#include <string>
#include <iostream>

ChampionWindow::ChampionWindow(ChampionGen* top, ChampionGen* jungle, ChampionGen* mid, ChampionGen* bottom, ChampionGen* support, QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::ChampionWindow))
{
    ui->setupUi(this);

    this->top = top;
    this->jungle = jungle;
    this->mid = mid;
    this->bottom = bottom;
    this->support = support;
}

#include "mainmenuwindow.h"
#include "newwindow.h"

#include "ui_mainmenuwindow.h"
#include "qlistwidget.h"
#include "SerApp.h"

#include <string>
#include <iostream>

MainMenuWindow::MainMenuWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainMenuWindow)
{
    ui->setupUi(this);
}

MainMenuWindow::MainMenuWindow(ChampionGen* top, ChampionGen* jungle, ChampionGen* mid, ChampionGen* bottom, ChampionGen* support,QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainMenuWindow)
{
    ui->setupUi(this);

    // Set up pointers for all these generators
    ChampionGen* vgenTop = top;
    ChampionGen* vgenJungle = jungle;
    ChampionGen* vgenMid = mid;
    ChampionGen* vgenBottom = bottom;
    ChampionGen* vgenSupport = support;

    // Store the pointers in an array of 5
    this->gen[0] = vgenTop;
    this->gen[1] = vgenJungle;
    this->gen[2] = vgenMid;
    this->gen[3] = vgenBottom;
    this->gen[4] = vgenSupport;

    // Start the application
    AppStart(this->gen);

    // Set logo
    std::string logo = "Test//Images//logodraft.png";
    QString qLogo = QString::fromStdString(logo);
    QPixmap qImage(qLogo);
    ui->logo->setPixmap(qImage);
    ui->logo->setScaledContents(true);



}

MainMenuWindow::~MainMenuWindow()
{
    delete ui;
}

void MainMenuWindow::on_MatchUpWindow_clicked()
{

    MatchUpWindow *muw = new MatchUpWindow();
    muw->setTop(this->gen[0]);
    muw->setJungle(this->gen[1]);
    muw->setMid(this->gen[2]);
    muw->setBottom(this->gen[3]);
    muw->setSupport(this->gen[4]);

    muw->show();
}

void MainMenuWindow::on_DraftWindow_clicked()
{

    DraftWindow *dw = new DraftWindow(*this->gen[0], *this->gen[1], *this->gen[2], *this->gen[3], *this->gen[4]);

    dw->show();

}

void MainMenuWindow::on_ChampionInfo_clicked()
{
    ChampionInfo *ci = new ChampionInfo;
    ci->setTop(this->gen[0]);
    ci->setJungle(this->gen[1]);
    ci->setMid(this->gen[2]);
    ci->setBottom(this->gen[3]);
    ci->setSupport(this->gen[4]);

    ci->show();
}


void MainMenuWindow::on_Update_clicked()
{
    AppClose(gen, 1);
}


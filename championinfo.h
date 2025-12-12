#ifndef CHAMPIONINFO_H
#define CHAMPIONINFO_H

#include <QMainWindow>

#include "ClassChampionGen.h"

namespace Ui {
class ChampionInfo;
}

class ChampionInfo : public QMainWindow
{
    Q_OBJECT

public:
    explicit ChampionInfo(QWidget *parent = nullptr);
    ~ChampionInfo();

    void Display(ChampionGen*);

    void setTop(ChampionGen*);
    void setJungle(ChampionGen*);
    void setMid(ChampionGen*);
    void setBottom(ChampionGen*);
    void setSupport(ChampionGen*);
    void setCurrentGen(int);

    ChampionGen* getTop();
    ChampionGen* getJungle();
    ChampionGen* getMid();
    ChampionGen* getBottom();
    ChampionGen* getSupport();
    int getCurrentGen();

private slots:
    void on_update_clicked();

    void on_support_clicked();

    void on_bottom_clicked();

    void on_mid_clicked();

    void on_jungle_clicked();

    void on_top_clicked();

private:
    Ui::ChampionInfo *ui;
    ChampionGen* top;
    ChampionGen* jungle;
    ChampionGen* mid;
    ChampionGen* bottom;
    ChampionGen* support;
    int currentGen;
};

#endif // CHAMPIONINFO_H

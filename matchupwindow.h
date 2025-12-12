#ifndef MATCHUPWINDOW_H
#define MATCHUPWINDOW_H

#include <QMainWindow>
#include <QListWidgetItem>
#include <QButtonGroup>

#include "ClassChampionGen.h"

namespace Ui {
class MatchUpWindow;
}

class MatchUpWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MatchUpWindow(QWidget *parent = nullptr);
    ~MatchUpWindow();

    void setTop(ChampionGen*);
    void setJungle(ChampionGen*);
    void setMid(ChampionGen*);
    void setBottom(ChampionGen*);
    void setSupport(ChampionGen*);
    void setCurrentGen(int);
    void setSelectedChampion(QString);
    void setSelectedLane(QString);

    ChampionGen* getTop();
    ChampionGen* getJungle();
    ChampionGen* getMid();
    ChampionGen* getBottom();
    ChampionGen* getSupport();
    int getCurrentGen();
    QString getSelectedChampion();
    QString getSelectedLane();

private slots:
    void on_listRole_itemClicked(QListWidgetItem *item);

    void on_listChampion_itemClicked(QListWidgetItem *item);

    void on_searchButton_clicked();

    void on_updateButton_clicked();

private:
    Ui::MatchUpWindow *ui;
    ChampionGen* top;
    ChampionGen* jungle;
    ChampionGen* mid;
    ChampionGen* bottom;
    ChampionGen* support;
    int currentGen;
    QString selectedChampion;
    QString selectedLane;
};

#endif // MATCHUPWINDOW_H

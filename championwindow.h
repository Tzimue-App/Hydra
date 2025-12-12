#ifndef CHAMPIONWINDOW_H
#define CHAMPIONWINDOW_H

#include <QMainWindow>
#include "ClassChampionGen.h"

QT_BEGIN_NAMESPACE
namespace Ui { class ChampionWindow; }
QT_END_NAMESPACE

class ChampionWindow : public QMainWindow
{
    Q_OBJECT
public:
    ChampionWindow(ChampionGen*, ChampionGen*, ChampionGen*, ChampionGen*, ChampionGen*, QWidget *parent = nullptr);
private:
    Ui::ChampionWindow *ui;
    ChampionGen* top;
    ChampionGen* jungle;
    ChampionGen* mid;
    ChampionGen* bottom;
    ChampionGen* support;
};

#endif // CHAMPIONWINDOW_H

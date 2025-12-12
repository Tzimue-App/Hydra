#ifndef MAINMENUWINDOW_H
#define MAINMENUWINDOW_H

#include <QMainWindow>
#include <QLabel>

#include "qlistwidget.h"
#include "championinfo.h"
#include "matchupwindow.h"
#include "draftwindow.h"
#include "ClassChampionGen.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainMenuWindow; }
QT_END_NAMESPACE

class MainMenuWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainMenuWindow(QWidget *parent = nullptr);

    MainMenuWindow(ChampionGen*, ChampionGen*, ChampionGen*, ChampionGen*, ChampionGen*, QWidget *parent = nullptr);

    ~MainMenuWindow();
private slots:
    void on_MatchUpWindow_clicked();

    void on_DraftWindow_clicked();

    void on_ChampionInfo_clicked();

    void on_Update_clicked();

private:

    Ui::MainMenuWindow *ui;
    ChampionGen* gen[5];
};
#endif // MAINMENUWINDOW_H

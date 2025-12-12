#ifndef DRAFTWINDOW_H
#define DRAFTWINDOW_H

#include <QMainWindow>
#include <qlistwidget.h>

#include "ClassChampionGen.h"
#include "ClassTeam.h"
#include "SerDraft.h"
#include "ClassAlgoChoice.h"

namespace Ui {
class DraftWindow;
}

class DraftWindow : public QMainWindow
{
    Q_OBJECT

public:
    DraftWindow(ChampionGen, ChampionGen, ChampionGen, ChampionGen ,ChampionGen, QWidget *parent = nullptr);
    ~DraftWindow();

    void setBlue(Team);
    void setRed(Team);
    void setBlueSide(bool);
    void setDraftPosition(int);
    void setSelectedLane(int);
    void setSelectedChampion(std::string);

    Team getBlue();
    Team getRed();
    bool isBlueSide();
    int getDraftPostion();
    int getSelectedLane();
    std::string getSelectedChampion();

    void setList();
    void updateList();

    void draftUpdate();
    void teamDisplay();
    void counterDisplay(Team*, Team*);

    void draftBlue(int);
    void draftRed(int);

    void windowAlgoBan(bool);
    void windowAlgoBlind(bool);
    void windowCounter1(AlgoChoice* listCounter[], int* amount, std::string);
    void windowCounter2(AlgoChoice* listCounter[], int* amount, std::string);
    void windowCounter3(AlgoChoice* listCounter[], int* amount, std::string);
    void finalDisplay(Team*, Team*);

private slots:
    void on_buttonSideChoiceBlue_clicked();

    void on_buttonSideChoiceRed_clicked();

    void on_buttonListTop_clicked();

    void on_buttonListJungle_clicked();

    void on_buttonListMid_clicked();

    void on_buttonListBottom_clicked();

    void on_buttonListSupport_clicked();

    void on_listChampionAvailable_itemClicked(QListWidgetItem *item);

    void on_buttonValidateChampion_clicked();

private:
    Ui::DraftWindow *ui;

    ChampionGen top;
    ChampionGen jungle;
    ChampionGen mid;
    ChampionGen bottom;
    ChampionGen support;

    ChampionGen* gen[5] {&top, &jungle, &mid, &bottom, &support};

    Team blue;
    Team red;

    bool blueSide;
    bool error;

    int draftPosition;

    int selectedLane;
    std::string selectedChampion;

    std::vector <std::string> listTop;
    std::vector <std::string> listJungle;
    std::vector <std::string> listMid;
    std::vector <std::string> listBottom;
    std::vector <std::string> listSupport;
};

#endif // DRAFTWINDOW_H

#include "matchupwindow.h"
#include "SerApp.h"
#include "ui_matchupwindow.h"

#include <iostream>

MatchUpWindow::MatchUpWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MatchUpWindow)
{
    ui->setupUi(this);

    ui->searchButton->hide();

    // Set up the group of radio button for the first champion comparaison
    // Kill buttons
    QButtonGroup* groupButton1_1 = new QButtonGroup();
    groupButton1_1->addButton(ui->radioKillWin1);
    groupButton1_1->addButton(ui->radioKillNeutre1);
    groupButton1_1->addButton(ui->radioKillLoss1);
    // Prio buttons
    QButtonGroup* groupButton1_2 = new QButtonGroup;
    groupButton1_2->addButton(ui->radioPrioWin1);
    groupButton1_2->addButton(ui->radioPrioNeutre1);
    groupButton1_2->addButton(ui->radioPrioLoss1);

    // Set up the group of radio button for the second champion comparaison
    // Kill buttons
    QButtonGroup* groupButton2_1 = new QButtonGroup();
    groupButton2_1->addButton(ui->radioKillWin2);
    groupButton2_1->addButton(ui->radioKillNeutre2);
    groupButton2_1->addButton(ui->radioKillLoss2);
    // Prio buttons
    QButtonGroup* groupButton2_2 = new QButtonGroup;
    groupButton2_2->addButton(ui->radioPrioWin2);
    groupButton2_2->addButton(ui->radioPrioNeutre2);
    groupButton2_2->addButton(ui->radioPrioLoss2);

    // Set up the group of radio button for the 3 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton3_1 = new QButtonGroup();
    groupButton3_1->addButton(ui->radioKillWin3);
    groupButton3_1->addButton(ui->radioKillNeutre3);
    groupButton3_1->addButton(ui->radioKillLoss3);
    // Prio buttons
    QButtonGroup* groupButton3_2 = new QButtonGroup;
    groupButton3_2->addButton(ui->radioPrioWin3);
    groupButton3_2->addButton(ui->radioPrioNeutre3);
    groupButton3_2->addButton(ui->radioPrioLoss3);

    // Set up the group of radio button for the 4 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton4_1 = new QButtonGroup();
    groupButton4_1->addButton(ui->radioKillWin4);
    groupButton4_1->addButton(ui->radioKillNeutre4);
    groupButton4_1->addButton(ui->radioKillLoss4);
    // Prio buttons
    QButtonGroup* groupButton4_2 = new QButtonGroup;
    groupButton4_2->addButton(ui->radioPrioWin4);
    groupButton4_2->addButton(ui->radioPrioNeutre4);
    groupButton4_2->addButton(ui->radioPrioLoss4);

    // Set up the group of radio button for the 5 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton5_1 = new QButtonGroup();
    groupButton5_1->addButton(ui->radioKillWin3);
    groupButton5_1->addButton(ui->radioKillNeutre3);
    groupButton5_1->addButton(ui->radioKillLoss3);
    // Prio buttons
    QButtonGroup* groupButton5_2 = new QButtonGroup;
    groupButton5_2->addButton(ui->radioPrioWin5);
    groupButton5_2->addButton(ui->radioPrioNeutre5);
    groupButton5_2->addButton(ui->radioPrioLoss5);

    // Set up the group of radio button for the 6 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton6_1 = new QButtonGroup();
    groupButton6_1->addButton(ui->radioKillWin6);
    groupButton6_1->addButton(ui->radioKillNeutre6);
    groupButton6_1->addButton(ui->radioKillLoss6);
    // Prio buttons
    QButtonGroup* groupButton6_2 = new QButtonGroup;
    groupButton6_2->addButton(ui->radioPrioWin6);
    groupButton6_2->addButton(ui->radioPrioNeutre6);
    groupButton6_2->addButton(ui->radioPrioLoss6);

    // Set up the group of radio button for the 7 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton7_1 = new QButtonGroup();
    groupButton7_1->addButton(ui->radioKillWin7);
    groupButton7_1->addButton(ui->radioKillNeutre7);
    groupButton7_1->addButton(ui->radioKillLoss7);
    // Prio buttons
    QButtonGroup* groupButton7_2 = new QButtonGroup;
    groupButton7_2->addButton(ui->radioPrioWin7);
    groupButton7_2->addButton(ui->radioPrioNeutre7);
    groupButton7_2->addButton(ui->radioPrioLoss7);

    // Set up the group of radio button for the 8 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton8_1 = new QButtonGroup();
    groupButton8_1->addButton(ui->radioKillWin8);
    groupButton8_1->addButton(ui->radioKillNeutre8);
    groupButton8_1->addButton(ui->radioKillLoss8);
    // Prio buttons
    QButtonGroup* groupButton8_2 = new QButtonGroup;
    groupButton8_2->addButton(ui->radioPrioWin8);
    groupButton8_2->addButton(ui->radioPrioNeutre8);
    groupButton8_2->addButton(ui->radioPrioLoss8);

    // Set up the group of radio button for the 9 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton9_1 = new QButtonGroup();
    groupButton9_1->addButton(ui->radioKillWin9);
    groupButton9_1->addButton(ui->radioKillNeutre9);
    groupButton9_1->addButton(ui->radioKillLoss9);
    // Prio buttons
    QButtonGroup* groupButton9_2 = new QButtonGroup;
    groupButton9_2->addButton(ui->radioPrioWin9);
    groupButton9_2->addButton(ui->radioPrioNeutre9);
    groupButton9_2->addButton(ui->radioPrioLoss9);

    // Set up the group of radio button for the 10 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton10_1 = new QButtonGroup();
    groupButton10_1->addButton(ui->radioKillWin10);
    groupButton10_1->addButton(ui->radioKillNeutre10);
    groupButton10_1->addButton(ui->radioKillLoss10);
    // Prio buttons
    QButtonGroup* groupButton10_2 = new QButtonGroup;
    groupButton10_2->addButton(ui->radioPrioWin10);
    groupButton10_2->addButton(ui->radioPrioNeutre10);
    groupButton10_2->addButton(ui->radioPrioLoss10);

    // Set up the group of radio button for the 11 champion comparaison
    // Kill buttons
    QButtonGroup* groupButton11_1 = new QButtonGroup();
    groupButton11_1->addButton(ui->radioKillWin11);
    groupButton11_1->addButton(ui->radioKillNeutre11);
    groupButton11_1->addButton(ui->radioKillLoss11);
    // Prio buttons
    QButtonGroup* groupButton11_2 = new QButtonGroup;
    groupButton11_2->addButton(ui->radioPrioWin11);
    groupButton11_2->addButton(ui->radioPrioNeutre11);
    groupButton11_2->addButton(ui->radioPrioLoss11);

    // Bloc all the group buttons as exclusif
    groupButton1_1->setExclusive(true);
    groupButton1_2->setExclusive(true);
    groupButton2_1->setExclusive(true);
    groupButton2_2->setExclusive(true);
    groupButton3_1->setExclusive(true);
    groupButton3_2->setExclusive(true);
    groupButton4_1->setExclusive(true);
    groupButton4_2->setExclusive(true);
    groupButton5_1->setExclusive(true);
    groupButton5_2->setExclusive(true);
    groupButton6_1->setExclusive(true);
    groupButton6_2->setExclusive(true);
    groupButton7_1->setExclusive(true);
    groupButton7_2->setExclusive(true);
    groupButton8_1->setExclusive(true);
    groupButton8_2->setExclusive(true);
    groupButton9_1->setExclusive(true);
    groupButton9_2->setExclusive(true);
    groupButton10_1->setExclusive(true);
    groupButton10_2->setExclusive(true);
    groupButton11_1->setExclusive(true);
    groupButton11_2->setExclusive(true);
}

MatchUpWindow::~MatchUpWindow()
{
    delete ui;
}

void MatchUpWindow::setTop(ChampionGen* gen)
{
    this->top = gen;
}

void MatchUpWindow::setJungle(ChampionGen* gen)
{
    this->jungle = gen;
}

void MatchUpWindow::setMid(ChampionGen* gen)
{
    this->mid = gen;
}

void MatchUpWindow::setBottom(ChampionGen* gen)
{
    this->bottom = gen;
}

void MatchUpWindow::setSupport(ChampionGen* gen)
{
    this->support = gen;
}

void MatchUpWindow::setCurrentGen(int i)
{
    this->currentGen = i;
}

void MatchUpWindow::setSelectedChampion(QString name)
{
    this->selectedChampion = name;
}

void MatchUpWindow::setSelectedLane(QString lane)
{
    this->selectedLane = lane;
}

ChampionGen* MatchUpWindow::getTop()
{
    return this->top;
}

ChampionGen* MatchUpWindow::getJungle()
{
    return this->jungle;
}

ChampionGen* MatchUpWindow::getMid()
{
    return this->mid;
}

ChampionGen* MatchUpWindow::getBottom()
{
    return this->bottom;
}

ChampionGen* MatchUpWindow::getSupport()
{
    return this->support;
}

int MatchUpWindow::getCurrentGen()
{
    return this->currentGen;
}

QString MatchUpWindow::getSelectedChampion()
{
    return this->selectedChampion;
}

QString MatchUpWindow::getSelectedLane()
{
    return this->selectedLane;
}

void MatchUpWindow::on_listRole_itemClicked(QListWidgetItem *item)
{
    setSelectedLane(item->text());
    if (item->text() == "Top") {
        ui->listChampion->clear();
        for (int i = 0; i < top->getVChamp().size(); i++) {
            ui->listChampion->addItem(QString::fromStdString(top->getVChamp()[i].getName()));
        }
    }

    if (item->text() == "Jungle") {
        ui->listChampion->clear();
        for (int i = 0; i < jungle->getVChamp().size(); i++) {
            ui->listChampion->addItem(QString::fromStdString(jungle->getVChamp()[i].getName()));
        }
    }

    if (item->text() == "Mid") {
        ui->listChampion->clear();
        for (int i = 0; i < mid->getVChamp().size(); i++) {
            ui->listChampion->addItem(QString::fromStdString(mid->getVChamp()[i].getName()));
        }
    }

    if (item->text() == "Bottom") {
        ui->listChampion->clear();
        for (int i = 0; i < bottom->getVChamp().size(); i++) {
            ui->listChampion->addItem(QString::fromStdString(bottom->getVChamp()[i].getName()));
        }
    }

    if (item->text() == "Support") {
        ui->listChampion->clear();
        for (int i = 0; i < support->getVChamp().size(); i++) {
            ui->listChampion->addItem(QString::fromStdString(support->getVChamp()[i].getName()));
        }
    }
}


void MatchUpWindow::on_listChampion_itemClicked(QListWidgetItem *item)
{
    setSelectedChampion(item->text());
    ui->searchButton->show();
}


void MatchUpWindow::on_searchButton_clicked()
{
    QLabel* arrayChampionTest[11] {ui->championTeste1, ui->championTeste2, ui->championTeste3, ui->championTeste4, ui->championTeste5, ui->championTeste6, ui->championTeste7, ui->championTeste8, ui->championTeste9, ui->championTeste10, ui->championTeste11};
    QLabel* arrayChampionCompare[11] {ui->championCompare1, ui->championCompare2, ui->championCompare3, ui->championCompare4, ui->championCompare5, ui->championCompare6, ui->championCompare7, ui->championCompare8, ui->championCompare9, ui->championCompare10, ui->championCompare11};
    QRadioButton* arrayPrioWin[11] {ui->radioPrioWin1, ui->radioPrioWin2, ui->radioPrioWin3, ui->radioPrioWin4, ui->radioPrioWin5, ui->radioPrioWin6, ui->radioPrioWin7, ui->radioPrioWin8, ui->radioPrioWin9, ui->radioPrioWin10, ui->radioPrioWin11};
    QRadioButton* arrayPrioNeutre[11] {ui->radioPrioNeutre1, ui->radioPrioNeutre2, ui->radioPrioNeutre3, ui->radioPrioNeutre4, ui->radioPrioNeutre5, ui->radioPrioNeutre6, ui->radioPrioNeutre7, ui->radioPrioNeutre8, ui->radioPrioNeutre9, ui->radioPrioNeutre10, ui->radioPrioNeutre11};;
    QRadioButton* arrayPrioLoss[11] {ui->radioPrioLoss1, ui->radioPrioLoss2, ui->radioPrioLoss3, ui->radioPrioLoss4, ui->radioPrioLoss5, ui->radioPrioLoss6, ui->radioPrioLoss7, ui->radioPrioLoss8, ui->radioPrioLoss9, ui->radioPrioLoss10, ui->radioPrioLoss11};
    QRadioButton* arrayKillWin[11] {ui->radioKillWin1, ui->radioKillWin2, ui->radioKillWin3, ui->radioKillWin4, ui->radioKillWin5, ui->radioKillWin6, ui->radioKillWin7, ui->radioKillWin8, ui->radioKillWin9, ui->radioKillWin10, ui->radioKillWin11};
    QRadioButton* arrayKillNeutre[11] {ui->radioKillNeutre1, ui->radioKillNeutre2, ui->radioKillNeutre3, ui->radioKillNeutre4, ui->radioKillNeutre5, ui->radioKillNeutre6, ui->radioKillNeutre7, ui->radioKillNeutre8, ui->radioKillNeutre9, ui->radioKillNeutre10, ui->radioKillNeutre11};
    QRadioButton* arrayKillLoss[11] {ui->radioKillLoss1, ui->radioKillLoss2, ui->radioKillLoss3, ui->radioKillLoss4, ui->radioKillLoss5, ui->radioKillLoss6, ui->radioKillLoss7, ui->radioKillLoss8, ui->radioKillLoss9, ui->radioKillLoss10, ui->radioKillLoss11};
    int position = 0;
    std::string dbPrio;
    std::string dbKill;
    if (this->selectedLane == "Top")
    {
        for (int i = 0; i < this->top->getVChamp().size(); i++)
        {
            if (this->top->getVChamp()[i].getName() != selectedChampion.toStdString())
            {
                Champion* testedChamp = this->top->vChampion(this->selectedChampion.toStdString());
                Champion* comparedChamp = &this->top->getVChamp()[i];
                QPixmap testedImage(testedChamp->getImage());
                QPixmap comparedImage(comparedChamp->getImage());
                arrayChampionTest[position]->setPixmap(testedImage);
                arrayChampionTest[position]->setScaledContents(true);
                arrayChampionCompare[position]->setPixmap(comparedImage);
                arrayChampionCompare[position]->setScaledContents(true);

                AppMatchUpLoad(testedChamp, comparedChamp, &dbKill, &dbPrio);

                arrayKillWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayKillLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                arrayPrioWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayPrioLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                if (dbKill == "0") {
                    arrayKillWin[position]->setChecked(true);
                }
                else if (dbKill == "1")
                {
                    arrayKillNeutre[position]->setChecked(true);
                }
                else if (dbKill == "2")
                {
                    arrayKillLoss[position]->setChecked(true);
                }
                if (dbPrio == "0")
                {
                    arrayPrioWin[position]->setChecked(true);
                }
                else if (dbPrio == "1")
                {
                    arrayPrioNeutre[position]->setChecked(true);
                }
                else if (dbPrio == "2")
                {
                    arrayPrioLoss[position]->setChecked(true);
                }
                position++;
            }
        }
    }
    else if (this->selectedLane == "Jungle")
    {
        for (int i = 0; i < this->jungle->getVChamp().size(); i++)
        {
            if (this->jungle->getVChamp()[i].getName() != selectedChampion.toStdString())
            {
                Champion* testedChamp = this->jungle->vChampion(this->selectedChampion.toStdString());
                Champion* comparedChamp = &this->jungle->getVChamp()[i];
                QPixmap testedImage(testedChamp->getImage());
                QPixmap comparedImage(comparedChamp->getImage());
                arrayChampionTest[position]->setPixmap(testedImage);
                arrayChampionTest[position]->setScaledContents(true);
                arrayChampionCompare[position]->setPixmap(comparedImage);
                arrayChampionCompare[position]->setScaledContents(true);

                AppMatchUpLoad(testedChamp, comparedChamp, &dbKill, &dbPrio);

                arrayKillWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayKillLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                arrayPrioWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayPrioLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                if (dbKill == "0") {
                    arrayKillWin[position]->setChecked(true);
                }
                else if (dbKill == "1")
                {
                    arrayKillNeutre[position]->setChecked(true);
                }
                else if (dbKill == "2")
                {
                    arrayKillLoss[position]->setChecked(true);
                }
                if (dbPrio == "0")
                {
                    arrayPrioWin[position]->setChecked(true);
                }
                else if (dbPrio == "1")
                {
                    arrayPrioNeutre[position]->setChecked(true);
                }
                else if (dbPrio == "2")
                {
                    arrayPrioLoss[position]->setChecked(true);
                }
                position++;
            }
        }
    }
    else if (this->selectedLane == "Mid")
    {
        for (int i = 0; i < this->mid->getVChamp().size(); i++)
        {
            if (this->mid->getVChamp()[i].getName() != selectedChampion.toStdString())
            {
                Champion* testedChamp = this->mid->vChampion(this->selectedChampion.toStdString());
                Champion* comparedChamp = &this->mid->getVChamp()[i];
                QPixmap testedImage(testedChamp->getImage());
                QPixmap comparedImage(comparedChamp->getImage());
                arrayChampionTest[position]->setPixmap(testedImage);
                arrayChampionTest[position]->setScaledContents(true);
                arrayChampionCompare[position]->setPixmap(comparedImage);
                arrayChampionCompare[position]->setScaledContents(true);

                AppMatchUpLoad(testedChamp, comparedChamp, &dbKill, &dbPrio);

                arrayKillWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayKillLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                arrayPrioWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayPrioLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                if (dbKill == "0") {
                    arrayKillWin[position]->setChecked(true);
                }
                else if (dbKill == "1")
                {
                    arrayKillNeutre[position]->setChecked(true);
                }
                else if (dbKill == "2")
                {
                    arrayKillLoss[position]->setChecked(true);
                }
                if (dbPrio == "0")
                {
                    arrayPrioWin[position]->setChecked(true);
                }
                else if (dbPrio == "1")
                {
                    arrayPrioNeutre[position]->setChecked(true);
                }
                else if (dbPrio == "2")
                {
                    arrayPrioLoss[position]->setChecked(true);
                }
                position++;
            }
        }

    }
    else if (this->selectedLane == "Bottom")
    {
        for (int i = 0; i < this->bottom->getVChamp().size(); i++)
        {
            if (this->bottom->getVChamp()[i].getName() != selectedChampion.toStdString())
            {
                Champion* testedChamp = this->bottom->vChampion(this->selectedChampion.toStdString());
                Champion* comparedChamp = &this->bottom->getVChamp()[i];
                QPixmap testedImage(testedChamp->getImage());
                QPixmap comparedImage(comparedChamp->getImage());
                arrayChampionTest[position]->setPixmap(testedImage);
                arrayChampionTest[position]->setScaledContents(true);
                arrayChampionCompare[position]->setPixmap(comparedImage);
                arrayChampionCompare[position]->setScaledContents(true);

                AppMatchUpLoad(testedChamp, comparedChamp, &dbKill, &dbPrio);

                arrayKillWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayKillLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                arrayPrioWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayPrioLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                if (dbKill == "0") {
                    arrayKillWin[position]->setChecked(true);
                }
                else if (dbKill == "1")
                {
                    arrayKillNeutre[position]->setChecked(true);
                }
                else if (dbKill == "2")
                {
                    arrayKillLoss[position]->setChecked(true);
                }
                if (dbPrio == "0")
                {
                    arrayPrioWin[position]->setChecked(true);
                }
                else if (dbPrio == "1")
                {
                    arrayPrioNeutre[position]->setChecked(true);
                }
                else if (dbPrio == "2")
                {
                    arrayPrioLoss[position]->setChecked(true);
                }
                position++;
            }
        }

    }
    else if (this->selectedLane == "Support")
    {
        for (int i = 0; i < this->support->getVChamp().size(); i++)
        {
            if (this->support->getVChamp()[i].getName() != selectedChampion.toStdString())
            {
                Champion* testedChamp = this->support->vChampion(this->selectedChampion.toStdString());
                Champion* comparedChamp = &this->support->getVChamp()[i];
                QPixmap testedImage(testedChamp->getImage());
                QPixmap comparedImage(comparedChamp->getImage());
                arrayChampionTest[position]->setPixmap(testedImage);
                arrayChampionTest[position]->setScaledContents(true);
                arrayChampionCompare[position]->setPixmap(comparedImage);
                arrayChampionCompare[position]->setScaledContents(true);

                AppMatchUpLoad(testedChamp, comparedChamp, &dbKill, &dbPrio);

                arrayKillWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayKillLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                arrayPrioWin[position]->setText(QString::fromStdString(testedChamp->getName()));
                arrayPrioLoss[position]->setText(QString::fromStdString(comparedChamp->getName()));
                if (dbKill == "0") {
                    arrayKillWin[position]->setChecked(true);
                }
                else if (dbKill == "1")
                {
                    arrayKillNeutre[position]->setChecked(true);
                }
                else if (dbKill == "2")
                {
                    arrayKillLoss[position]->setChecked(true);
                }
                if (dbPrio == "0")
                {
                    arrayPrioWin[position]->setChecked(true);
                }
                else if (dbPrio == "1")
                {
                    arrayPrioNeutre[position]->setChecked(true);
                }
                else if (dbPrio == "2")
                {
                    arrayPrioLoss[position]->setChecked(true);
                }
                position++;
            }
        }

    }
}


void MatchUpWindow::on_updateButton_clicked()
{
    QLabel* arrayChampionTest[11] {ui->championTeste1, ui->championTeste2, ui->championTeste3, ui->championTeste4, ui->championTeste5, ui->championTeste6, ui->championTeste7, ui->championTeste8, ui->championTeste9, ui->championTeste10, ui->championTeste11};
    QLabel* arrayChampionCompare[11] {ui->championCompare1, ui->championCompare2, ui->championCompare3, ui->championCompare4, ui->championCompare5, ui->championCompare6, ui->championCompare7, ui->championCompare8, ui->championCompare9, ui->championCompare10, ui->championCompare11};
    QRadioButton* arrayPrioWin[11] {ui->radioPrioWin1, ui->radioPrioWin2, ui->radioPrioWin3, ui->radioPrioWin4, ui->radioPrioWin5, ui->radioPrioWin6, ui->radioPrioWin7, ui->radioPrioWin8, ui->radioPrioWin9, ui->radioPrioWin10, ui->radioPrioWin11};
    QRadioButton* arrayPrioNeutre[11] {ui->radioPrioNeutre1, ui->radioPrioNeutre2, ui->radioPrioNeutre3, ui->radioPrioNeutre4, ui->radioPrioNeutre5, ui->radioPrioNeutre6, ui->radioPrioNeutre7, ui->radioPrioNeutre8, ui->radioPrioNeutre9, ui->radioPrioNeutre10, ui->radioPrioNeutre11};;
    QRadioButton* arrayPrioLoss[11] {ui->radioPrioLoss1, ui->radioPrioLoss2, ui->radioPrioLoss3, ui->radioPrioLoss4, ui->radioPrioLoss5, ui->radioPrioLoss6, ui->radioPrioLoss7, ui->radioPrioLoss8, ui->radioPrioLoss9, ui->radioPrioLoss10, ui->radioPrioLoss11};
    QRadioButton* arrayKillWin[11] {ui->radioKillWin1, ui->radioKillWin2, ui->radioKillWin3, ui->radioKillWin4, ui->radioKillWin5, ui->radioKillWin6, ui->radioKillWin7, ui->radioKillWin8, ui->radioKillWin9, ui->radioKillWin10, ui->radioKillWin11};
    QRadioButton* arrayKillNeutre[11] {ui->radioKillNeutre1, ui->radioKillNeutre2, ui->radioKillNeutre3, ui->radioKillNeutre4, ui->radioKillNeutre5, ui->radioKillNeutre6, ui->radioKillNeutre7, ui->radioKillNeutre8, ui->radioKillNeutre9, ui->radioKillNeutre10, ui->radioKillNeutre11};
    QRadioButton* arrayKillLoss[11] {ui->radioKillLoss1, ui->radioKillLoss2, ui->radioKillLoss3, ui->radioKillLoss4, ui->radioKillLoss5, ui->radioKillLoss6, ui->radioKillLoss7, ui->radioKillLoss8, ui->radioKillLoss9, ui->radioKillLoss10, ui->radioKillLoss11};
    int position = 0;
    std::string dbPrio;
    std::string dbKill;
    Champion* testedChamp = nullptr;
    Champion* comparedChamp = nullptr;

    if (this->selectedLane == "Top") {
        for (int i = 0; i < 11; i++)
        {
            testedChamp = this->top->vChampion(this->selectedChampion.toStdString());
            comparedChamp = this->top->vChampion(arrayPrioLoss[i]->text().toStdString());
            if (arrayKillWin[i]->isChecked())
            {
                dbKill = "0";
            }
            else if (arrayKillNeutre[i]->isChecked())
            {
                dbKill = "1";
            }
            else if (arrayKillLoss[i]->isChecked())
            {
                dbKill = "2";
            }
            if (arrayPrioWin[i]->isChecked())
            {
                dbPrio = "0";
            }
            else if (arrayPrioNeutre[i]->isChecked())
            {
                dbPrio = "1";
            }
            else if (arrayPrioLoss[i]->isChecked())
            {
                dbPrio = "2";
            }
            AppMatchUpUpdate(testedChamp, comparedChamp, dbKill, dbPrio);
        }
    }
    if (this->selectedLane == "Jungle") {
        for (int i = 0; i < 11; i++)
        {
            testedChamp = this->jungle->vChampion(this->selectedChampion.toStdString());
            comparedChamp = this->jungle->vChampion(arrayPrioLoss[i]->text().toStdString());
            if (arrayKillWin[i]->isChecked())
            {
                dbKill = "0";
            }
            else if (arrayKillNeutre[i]->isChecked())
            {
                dbKill = "1";
            }
            else if (arrayKillLoss[i]->isChecked())
            {
                dbKill = "2";
            }
            if (arrayPrioWin[i]->isChecked())
            {
                dbPrio = "0";
            }
            else if (arrayPrioNeutre[i]->isChecked())
            {
                dbPrio = "1";
            }
            else if (arrayPrioLoss[i]->isChecked())
            {
                dbPrio = "2";
            }
            AppMatchUpUpdate(testedChamp, comparedChamp, dbKill, dbPrio);
        }
    }
    if (this->selectedLane == "Mid") {
        for (int i = 0; i < 11; i++)
        {
            testedChamp = this->mid->vChampion(this->selectedChampion.toStdString());
            comparedChamp = this->mid->vChampion(arrayPrioLoss[i]->text().toStdString());
            if (arrayKillWin[i]->isChecked())
            {
                dbKill = "0";
            }
            else if (arrayKillNeutre[i]->isChecked())
            {
                dbKill = "1";
            }
            else if (arrayKillLoss[i]->isChecked())
            {
                dbKill = "2";
            }
            if (arrayPrioWin[i]->isChecked())
            {
                dbPrio = "0";
            }
            else if (arrayPrioNeutre[i]->isChecked())
            {
                dbPrio = "1";
            }
            else if (arrayPrioLoss[i]->isChecked())
            {
                dbPrio = "2";
            }
            AppMatchUpUpdate(testedChamp, comparedChamp, dbKill, dbPrio);
        }
    }
    if (this->selectedLane == "Bottom") {
        for (int i = 0; i < 11; i++)
        {
            testedChamp = this->bottom->vChampion(this->selectedChampion.toStdString());
            comparedChamp = this->bottom->vChampion(arrayPrioLoss[i]->text().toStdString());
            if (arrayKillWin[i]->isChecked())
            {
                dbKill = "0";
            }
            else if (arrayKillNeutre[i]->isChecked())
            {
                dbKill = "1";
            }
            else if (arrayKillLoss[i]->isChecked())
            {
                dbKill = "2";
            }
            if (arrayPrioWin[i]->isChecked())
            {
                dbPrio = "0";
            }
            else if (arrayPrioNeutre[i]->isChecked())
            {
                dbPrio = "1";
            }
            else if (arrayPrioLoss[i]->isChecked())
            {
                dbPrio = "2";
            }
            AppMatchUpUpdate(testedChamp, comparedChamp, dbKill, dbPrio);
        }
    }
    if (this->selectedLane == "Support") {
        for (int i = 0; i < 11; i++)
        {
            testedChamp = this->support->vChampion(this->selectedChampion.toStdString());
            comparedChamp = this->support->vChampion(arrayPrioLoss[i]->text().toStdString());
            if (arrayKillWin[i]->isChecked())
            {
                dbKill = "0";
            }
            else if (arrayKillNeutre[i]->isChecked())
            {
                dbKill = "1";
            }
            else if (arrayKillLoss[i]->isChecked())
            {
                dbKill = "2";
            }
            if (arrayPrioWin[i]->isChecked())
            {
                dbPrio = "0";
            }
            else if (arrayPrioNeutre[i]->isChecked())
            {
                dbPrio = "1";
            }
            else if (arrayPrioLoss[i]->isChecked())
            {
                dbPrio = "2";
            }
            AppMatchUpUpdate(testedChamp, comparedChamp, dbKill, dbPrio);
        }
    }
}


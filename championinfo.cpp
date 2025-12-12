#include "championinfo.h"
#include "ui_championinfo.h"
#include "SerApp.h"

#include "iostream"
#include <string>

ChampionInfo::ChampionInfo(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::ChampionInfo)
{
    ui->setupUi(this);

    this->currentGen = 0;
}

ChampionInfo::~ChampionInfo()
{
    delete ui;
}

void ChampionInfo::setTop(ChampionGen* gen)
{
    this->top = gen;
}

void ChampionInfo::setJungle(ChampionGen* gen)
{
    this->jungle = gen;
}

void ChampionInfo::setMid(ChampionGen* gen)
{
    this->mid = gen;
}

void ChampionInfo::setBottom(ChampionGen* gen)
{
    this->bottom = gen;
}

void ChampionInfo::setSupport(ChampionGen* gen)
{
    this->support = gen;
}

void ChampionInfo::setCurrentGen(int i)
{
    this->currentGen = i;
}

ChampionGen* ChampionInfo::getTop()
{
    return this->top;
}

ChampionGen* ChampionInfo::getJungle()
{
    return this->jungle;
}

ChampionGen* ChampionInfo::getMid()
{
    return this->mid;
}

ChampionGen* ChampionInfo::getBottom()
{
    return this->bottom;
}

ChampionGen* ChampionInfo::getSupport()
{
    return this->support;
}

int ChampionInfo::getCurrentGen()
{
    return this->currentGen;
}

void ChampionInfo::Display(ChampionGen* gen)
{
    std::cout << currentGen << std::endl;
    std::string name;
    Champion* vChamp = nullptr;
    for (int i = 0; i < 12; i++) {
        // Recover the name of the current champion
        name = gen->getVChamp()[i].getName();
        // Recover the pointer of this champion
        vChamp = gen->vChampion(name);
        // Prepare the string of all the soft counter of this champion
        std::string beSoftCounterText = "-> ";
        // Prepare the string of all the hard counter of this champion
        std::string beHardCounterText = "-> ";
        // Prepare the string for which this champion is a soft counter
        std::string softCounterText = "-> ";
        // Prepare the string for which this champion is a hard counter
        std::string hardCounterText = "-> ";

        // Put all the name from the vector inside the the associated string and this for the four vectors
        for (int a = 0; a < vChamp->VBeSoft().size() && vChamp->VBeSoft().size() != 0; a++)
        {
            beSoftCounterText = beSoftCounterText + " " + vChamp->VBeSoft()[a];
        }
        for (int b = 0; b < vChamp->VBeHard().size() && vChamp->VBeHard().size() != 0; b++)
        {
            beHardCounterText = beHardCounterText + " " + vChamp->VBeHard()[b];
        }
        for (int c = 0; c < vChamp->VSoft().size() && vChamp->VSoft().size() != 0; c++)
        {
            softCounterText = softCounterText + " " + vChamp->VSoft()[c];
        }
        for (int d = 0; d < vChamp->VHard().size() && vChamp->VHard().size() != 0; d++)
        {
            hardCounterText = hardCounterText + " " + vChamp->VHard()[d];
        }
        // Set up the four strings into a QString
        QString qBeSoftCounterText = QString::fromStdString(beSoftCounterText);
        QString qBeHardCounterText = QString::fromStdString(beHardCounterText);
        QString qSoftCounterText = QString::fromStdString(softCounterText);
        QString qHardCounterText = QString::fromStdString(hardCounterText);
        switch (i) {
        case 0:
        {
            ui->championName1->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta1->setValue(vChamp->getMeta());
            ui->championAlly1->setChecked(vChamp->getAlly());
            ui->championEnemy1->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp1->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp1->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter1->setText(qBeSoftCounterText);
            ui->championBeHardCounter1->setText(qBeHardCounterText);
            ui->championSoftCounter1->setText(qSoftCounterText);
            ui->championHardCounter1->setText(qHardCounterText);
            break;
        }
        case 1:
        {
            ui->championName2->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta2->setValue(vChamp->getMeta());
            ui->championAlly2->setChecked(vChamp->getAlly());
            ui->championEnemy2->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp2->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp2->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter2->setText(qBeSoftCounterText);
            ui->championBeHardCounter2->setText(qBeHardCounterText);
            ui->championSoftCounter2->setText(qSoftCounterText);
            ui->championHardCounter2->setText(qHardCounterText);
            break;
        }
        case 2:
        {
            ui->championName3->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta3->setValue(vChamp->getMeta());
            ui->championAlly3->setChecked(vChamp->getAlly());
            ui->championEnemy3->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp3->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp3->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter3->setText(qBeSoftCounterText);
            ui->championBeHardCounter3->setText(qBeHardCounterText);
            ui->championSoftCounter3->setText(qSoftCounterText);
            ui->championHardCounter3->setText(qHardCounterText);
            break;
        }
        case 3:
        {
            ui->championName4->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta4->setValue(vChamp->getMeta());
            ui->championAlly4->setChecked(vChamp->getAlly());
            ui->championEnemy4->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp4->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp4->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter4->setText(qBeSoftCounterText);
            ui->championBeHardCounter4->setText(qBeHardCounterText);
            ui->championSoftCounter4->setText(qSoftCounterText);
            ui->championHardCounter4->setText(qHardCounterText);
            break;
        }
        case 4:
        {
            ui->championName5->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta5->setValue(vChamp->getMeta());
            ui->championAlly5->setChecked(vChamp->getAlly());
            ui->championEnemy5->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp5->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp5->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter5->setText(qBeSoftCounterText);
            ui->championBeHardCounter5->setText(qBeHardCounterText);
            ui->championSoftCounter5->setText(qSoftCounterText);
            ui->championHardCounter5->setText(qHardCounterText);
            break;
        }
        case 5:
        {
            ui->championName6->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta6->setValue(vChamp->getMeta());
            ui->championAlly6->setChecked(vChamp->getAlly());
            ui->championEnemy6->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp6->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp6->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter6->setText(qBeSoftCounterText);
            ui->championBeHardCounter6->setText(qBeHardCounterText);
            ui->championSoftCounter6->setText(qSoftCounterText);
            ui->championHardCounter6->setText(qHardCounterText);
            break;
        }
        case 6:
        {
            ui->championName7->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta7->setValue(vChamp->getMeta());
            ui->championAlly7->setChecked(vChamp->getAlly());
            ui->championEnemy7->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp7->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp7->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter7->setText(qBeSoftCounterText);
            ui->championBeHardCounter7->setText(qBeHardCounterText);
            ui->championSoftCounter7->setText(qSoftCounterText);
            ui->championHardCounter7->setText(qHardCounterText);
            break;
        }
        case 7:
        {
            ui->championName8->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta8->setValue(vChamp->getMeta());
            ui->championAlly8->setChecked(vChamp->getAlly());
            ui->championEnemy8->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp8->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp8->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter8->setText(qBeSoftCounterText);
            ui->championBeHardCounter8->setText(qBeHardCounterText);
            ui->championSoftCounter8->setText(qSoftCounterText);
            ui->championHardCounter8->setText(qHardCounterText);
            break;
        }
        case 8:
        {
            ui->championName9->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta9->setValue(vChamp->getMeta());
            ui->championAlly9->setChecked(vChamp->getAlly());
            ui->championEnemy9->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp9->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp9->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter9->setText(qBeSoftCounterText);
            ui->championBeHardCounter9->setText(qBeHardCounterText);
            ui->championSoftCounter9->setText(qSoftCounterText);
            ui->championHardCounter9->setText(qHardCounterText);
            break;
        }
        case 9:
        {
            ui->championName10->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta10->setValue(vChamp->getMeta());
            ui->championAlly10->setChecked(vChamp->getAlly());
            ui->championEnemy10->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp10->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp10->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter10->setText(qBeSoftCounterText);
            ui->championBeHardCounter10->setText(qBeHardCounterText);
            ui->championSoftCounter10->setText(qSoftCounterText);
            ui->championHardCounter10->setText(qHardCounterText);
            break;
        }
        case 10:
        {
            ui->championName11->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta11->setValue(vChamp->getMeta());
            ui->championAlly11->setChecked(vChamp->getAlly());
            ui->championEnemy11->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp11->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp11->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter11->setText(qBeSoftCounterText);
            ui->championBeHardCounter11->setText(qBeHardCounterText);
            ui->championSoftCounter11->setText(qSoftCounterText);
            ui->championHardCounter11->setText(qHardCounterText);
            break;
        }
        case 11:
        {
            ui->championName12->setText(QString::fromStdString(vChamp->getName()));
            ui->championMeta12->setValue(vChamp->getMeta());
            ui->championAlly12->setChecked(vChamp->getAlly());
            ui->championEnemy12->setChecked(vChamp->getEnnemy());
            ui->championAllyOtp12->setChecked(vChamp->getAllyOtp());
            ui->championEnemyOtp12->setChecked(vChamp->getEnnemyOtp());
            ui->championBeSoftCounter12->setText(qBeSoftCounterText);
            ui->championBeHardCounter12->setText(qBeHardCounterText);
            ui->championSoftCounter12->setText(qSoftCounterText);
            ui->championHardCounter12->setText(qHardCounterText);
            break;
        }
        }
    }
}

void ChampionInfo::on_update_clicked()
{
    ChampionGen* genUpdate = nullptr;
    std::string name;
    Champion* vChamp = nullptr;
    std::cout << currentGen << std::endl;
    for (int i = 0; i < 12; i++) {
        switch (this->currentGen) {
        case 1 :
        {
            genUpdate = top;
            name = top->getVChamp()[i].getName();
            vChamp = top->vChampion(name);
            break;
        }
        case 2 :
        {
            genUpdate = jungle;
            name = jungle->getVChamp()[i].getName();
            vChamp = jungle->vChampion(name);
            break;
        }
        case 3 :
        {
            genUpdate = mid;
            name = mid->getVChamp()[i].getName();
            vChamp = mid->vChampion(name);
            break;
        }
        case 4 :
        {
            genUpdate = bottom;
            name = bottom->getVChamp()[i].getName();
            vChamp = bottom->vChampion(name);
            break;
        }
        case 5 :
        {
            genUpdate = support;
            name = support->getVChamp()[i].getName();
            vChamp = support->vChampion(name);
            break;
        }
        }

        switch (i) {
        case 0:
        {
            vChamp->setMeta(ui->championMeta1->value());
            vChamp->setAlly(ui->championAlly1->isChecked());
            vChamp->setEnnemy(ui->championEnemy1->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp1->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp1->isChecked());
            if (ui->championMeta1->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 1:
        {
            vChamp->setMeta(ui->championMeta2->value());
            vChamp->setAlly(ui->championAlly2->isChecked());
            vChamp->setEnnemy(ui->championEnemy2->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp2->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp2->isChecked());
            if (ui->championMeta2->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 2:
        {
            vChamp->setMeta(ui->championMeta3->value());
            vChamp->setAlly(ui->championAlly3->isChecked());
            vChamp->setEnnemy(ui->championEnemy3->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp3->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp3->isChecked());
            if (ui->championMeta3->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 3:
        {
            vChamp->setMeta(ui->championMeta4->value());
            vChamp->setAlly(ui->championAlly4->isChecked());
            vChamp->setEnnemy(ui->championEnemy4->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp4->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp4->isChecked());
            if (ui->championMeta4->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 4:
        {
            vChamp->setMeta(ui->championMeta5->value());
            vChamp->setAlly(ui->championAlly5->isChecked());
            vChamp->setEnnemy(ui->championEnemy5->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp5->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp5->isChecked());
            if (ui->championMeta5->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 5:
        {
            vChamp->setMeta(ui->championMeta6->value());
            vChamp->setAlly(ui->championAlly6->isChecked());
            vChamp->setEnnemy(ui->championEnemy6->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp6->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp6->isChecked());
            if (ui->championMeta6->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 6:
        {
            vChamp->setMeta(ui->championMeta7->value());
            vChamp->setAlly(ui->championAlly7->isChecked());
            vChamp->setEnnemy(ui->championEnemy7->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp7->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp7->isChecked());
            if (ui->championMeta7->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 7:
        {
            vChamp->setMeta(ui->championMeta8->value());
            vChamp->setAlly(ui->championAlly8->isChecked());
            vChamp->setEnnemy(ui->championEnemy8->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp8->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp8->isChecked());
            if (ui->championMeta8->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 8:
        {
            vChamp->setMeta(ui->championMeta9->value());
            vChamp->setAlly(ui->championAlly9->isChecked());
            vChamp->setEnnemy(ui->championEnemy9->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp9->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp9->isChecked());
            if (ui->championMeta9->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 9:
        {
            vChamp->setMeta(ui->championMeta10->value());
            vChamp->setAlly(ui->championAlly10->isChecked());
            vChamp->setEnnemy(ui->championEnemy10->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp10->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp10->isChecked());
            if (ui->championMeta10->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 10:
        {
            vChamp->setMeta(ui->championMeta11->value());
            vChamp->setAlly(ui->championAlly11->isChecked());
            vChamp->setEnnemy(ui->championEnemy11->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp11->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp11->isChecked());
            if (ui->championMeta11->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        case 11:
        {
            vChamp->setMeta(ui->championMeta12->value());
            vChamp->setAlly(ui->championAlly12->isChecked());
            vChamp->setEnnemy(ui->championEnemy12->isChecked());
            vChamp->setAllyOtp(ui->championAllyOtp12->isChecked());
            vChamp->setEnnemyOtp(ui->championEnemyOtp12->isChecked());
            if (ui->championMeta12->value() == 3)
            {
                vChamp->setAlly(true);
                vChamp->setEnnemy(true);
            }
            break;
        }
        }
    }
    AppResetCounter(genUpdate);
    Display(genUpdate);
}


void ChampionInfo::on_support_clicked()
{
    setCurrentGen(5);
    Display(this->support);
}


void ChampionInfo::on_bottom_clicked()
{
    setCurrentGen(4);
    Display(this->bottom);
}


void ChampionInfo::on_mid_clicked()
{
    setCurrentGen(3);
    Display(this->mid);
}


void ChampionInfo::on_jungle_clicked()
{
    setCurrentGen(2);
    Display(this->jungle);
}


void ChampionInfo::on_top_clicked()
{
    setCurrentGen(1);
    Display(this->top);
}

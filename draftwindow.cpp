#include "draftwindow.h"
#include "ui_draftwindow.h"
#include "SerDraft.h"
#include "SerAlgo.h"
#include "ClassAlgoChoice.h"

#include <iostream>

DraftWindow::DraftWindow(ChampionGen top, ChampionGen jungle, ChampionGen mid, ChampionGen bottom, ChampionGen support, QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::DraftWindow)
{
    ui->setupUi(this);

    this->top = top;
    this->jungle = jungle;
    this->mid = mid;
    this->bottom = bottom;
    this->support = support;
    this->draftPosition = 0;
    this->error = false;

    // Set logo
    std::string logo = "Test//Images//1.png";
    QString qLogo = QString::fromStdString(logo);
    QPixmap qImage(qLogo);
    ui->displayBlueBan1->setPixmap(qImage);
    ui->displayBlueBan1->setScaledContents(true);
    logo = "Test//Images//3.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBlueBan2->setPixmap(qImage);
    ui->displayBlueBan2->setScaledContents(true);
    logo = "Test//Images//5.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBlueBan3->setPixmap(qImage);
    ui->displayBlueBan3->setScaledContents(true);
    logo = "Test//Images//14.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBlueBan4->setPixmap(qImage);
    ui->displayBlueBan4->setScaledContents(true);
    logo = "Test//Images//16.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBlueBan5->setPixmap(qImage);
    ui->displayBlueBan5->setScaledContents(true);

    logo = "Test//Images//7.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBluePick1->setPixmap(qImage);
    ui->displayBluePick1->setScaledContents(true);
    logo = "Test//Images//10.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBluePick2->setPixmap(qImage);
    ui->displayBluePick2->setScaledContents(true);
    logo = "Test//Images//11.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBluePick3->setPixmap(qImage);
    ui->displayBluePick3->setScaledContents(true);
    logo = "Test//Images//18.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBluePick4->setPixmap(qImage);
    ui->displayBluePick4->setScaledContents(true);
    logo = "Test//Images//19.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayBluePick5->setPixmap(qImage);
    ui->displayBluePick5->setScaledContents(true);

    logo = "Test//Images//2.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedBan1->setPixmap(qImage);
    ui->displayRedBan1->setScaledContents(true);
    logo = "Test//Images//4.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedBan2->setPixmap(qImage);
    ui->displayRedBan2->setScaledContents(true);
    logo = "Test//Images//6.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedBan3->setPixmap(qImage);
    ui->displayRedBan3->setScaledContents(true);
    logo = "Test//Images//13.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedBan4->setPixmap(qImage);
    ui->displayRedBan4->setScaledContents(true);
    logo = "Test//Images//15.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedBan5->setPixmap(qImage);
    ui->displayRedBan5->setScaledContents(true);

    logo = "Test//Images//8.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedPick1->setPixmap(qImage);
    ui->displayRedPick1->setScaledContents(true);
    logo = "Test//Images//9.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedPick2->setPixmap(qImage);
    ui->displayRedPick2->setScaledContents(true);
    logo = "Test//Images//12.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedPick3->setPixmap(qImage);
    ui->displayRedPick3->setScaledContents(true);
    logo = "Test//Images//17.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedPick4->setPixmap(qImage);
    ui->displayRedPick4->setScaledContents(true);
    logo = "Test//Images//20.png";
    qLogo = QString::fromStdString(logo);
    qImage = qLogo;
    ui->displayRedPick5->setPixmap(qImage);
    ui->displayRedPick5->setScaledContents(true);

    ui->frame->hide();

    ui->frameBanAlgo->hide();
    ui->frameBlindAlgo->hide();
    ui->frameCounter1->hide();
    ui->frameCounter2->hide();
    ui->frameCounter3->hide();
    ui->frameFinal->hide();
}

DraftWindow::~DraftWindow()
{
    delete ui;
}

// Setter Getter
void DraftWindow::setBlue(Team blue)
{
    this->blue = blue;
}

void DraftWindow::setRed(Team red)
{
    this->red = red;
}

void DraftWindow::setBlueSide(bool side)
{
    this->blueSide = side;
}

void DraftWindow::setSelectedLane(int lane)
{
    this->selectedLane = lane;
}

void DraftWindow::setSelectedChampion(std::string name)
{
    this->selectedChampion = name;
}

Team DraftWindow::getBlue()
{
    return this->blue;
}

Team DraftWindow::getRed()
{
    return this->red;
}

bool DraftWindow::isBlueSide()
{
    return this->blueSide;
}

int DraftWindow::getSelectedLane()
{
    return this->selectedLane;
}

std::string DraftWindow::getSelectedChampion()
{
    return this->selectedChampion;
}

void DraftWindow::setList()
{
    for (unsigned int a = 0; a < this->top.getVChamp().size(); a++)
    {
        this->listTop.push_back(this->top.getVChamp()[a].getName());
    }

    for (unsigned int b = 0; b < this->jungle.getVChamp().size(); b++)
    {
        this->listJungle.push_back(this->jungle.getVChamp()[b].getName());
    }

    for (unsigned int c = 0; c < this->mid.getVChamp().size(); c++)
    {
        this->listMid.push_back(this->mid.getVChamp()[c].getName());
    }

    for (unsigned int d = 0; d < this->bottom.getVChamp().size(); d++)
    {
        this->listBottom.push_back(this->bottom.getVChamp()[d].getName());
    }

    for (unsigned int e = 0; e < this->support.getVChamp().size(); e++)
    {
        this->listSupport.push_back(this->support.getVChamp()[e].getName());
    }
}

void DraftWindow::updateList()
{
    for (unsigned int i = 0; i < this->listTop.size(); i++)
    {
        if (this->listTop[i] == selectedChampion)
        {
            this->listTop.erase(this->listTop.begin() + i);
        }
    }
    for (unsigned int i = 0; i < this->listJungle.size(); i++)
    {
        if (this->listJungle[i] == selectedChampion)
        {
            this->listJungle.erase(this->listJungle.begin() + i);
        }
    }
    for (unsigned int i = 0; i < this->listMid.size(); i++)
    {
        if (this->listMid[i] == selectedChampion)
        {
            this->listMid.erase(this->listMid.begin() + i);
        }
    }
    for (unsigned int i = 0; i < this->listBottom.size(); i++)
    {
        if (this->listBottom[i] == selectedChampion)
        {
            this->listBottom.erase(this->listBottom.begin() + i);
        }
    }
    for (unsigned int i = 0; i < this->listSupport.size(); i++)
    {
        if (this->listSupport[i] == selectedChampion)
        {
            this->listSupport.erase(this->listSupport.begin() + i);
        }
    }
}

void DraftWindow::draftUpdate()
{
    ui->displaySelectedChampion->clear();
    ui->listChampionAvailable->clear();
    ui->frameBanAlgo->hide();
    ui->frameBlindAlgo->hide();
    ui->frameCounter1->hide();
    ui->frameCounter2->hide();
    ui->frameCounter3->hide();
    teamDisplay();
}

void DraftWindow::teamDisplay()
{
    if (isBlueSide())
    {
        DraftTeamContent(this->gen, &this->blue, &this->red);
    }
    else
    {
        DraftTeamContent(this->gen, &this->red, &this->blue);
    }
    ui->displayBlueTop->setText(QString::fromStdString(blue.getTop()));
    ui->displayBlueJungle->setText(QString::fromStdString(blue.getJungle()));
    ui->displayBlueMid->setText(QString::fromStdString(blue.getMid()));
    ui->displayBlueBottom->setText(QString::fromStdString(blue.getBottom()));
    ui->displayBlueSupport->setText(QString::fromStdString(blue.getSupport()));

    ui->displayBlueFlexName->clear();
    ui->displayBlueFlexLane->clear();
    ui->displayBlueFlexScore->clear();

    for (unsigned int i = 0; blue.getVSize() != 0 && i < blue.getVSize(); i++)
        {
            ui->displayBlueFlexName->addItem(QString::fromStdString(blue.getVName(i)));
            ui->displayBlueFlexLane->addItem(QString::fromStdString(blue.getVLane(i)));
            ui->displayBlueFlexScore->addItem(QString::number(blue.getVScore(i)));
        }

    ui->displayRedTop->setText(QString::fromStdString(red.getTop()));
    ui->displayRedJungle->setText(QString::fromStdString(red.getJungle()));
    ui->displayRedMid->setText(QString::fromStdString(red.getMid()));
    ui->displayRedBottom->setText(QString::fromStdString(red.getBottom()));
    ui->displayRedSupport->setText(QString::fromStdString(red.getSupport()));

    ui->displayRedFlexName->clear();
    ui->displayRedFlexLane->clear();
    ui->displayRedFlexScore->clear();

    for (unsigned int i = 0;red.getVSize() != 0 && i < red.getVSize(); i++)
        {
            ui->displayRedFlexName->addItem(QString::fromStdString(red.getVName(i)));
            ui->displayRedFlexLane->addItem(QString::fromStdString(red.getVLane(i)));
            ui->displayRedFlexScore->addItem(QString::number(red.getVScore(i)));
        }
}

void DraftWindow::counterDisplay(Team* ally, Team* ennemy)
{

    std::string counterTop = "none";
    std::string counterJungle = "none";
    std::string counterMid = "none";
    std::string counterBottom = "none";
    std::string counterSupport = "none";
    std::string counterFlex1 = "none";
    std::string counterFlex2 = "none";
    std::string counterFlex3 = "none";

    std::vector <ChampionGen *> genVector;

    for (int i = 0; i < 3; i++)
    {
        if ((ally->getTop() == "none" && ennemy->getTop() != "none") && counterTop == "none")
        {
            counterTop = "done";
            AlgoChoice* listCounter[10];
            int* amount = new int(0);
            AlgoCounterPick(&this->top, ennemy->getTop(), listCounter, amount, genVector);
            if (i == 0)
            {
                windowCounter1(listCounter, amount, ennemy->getTop());
            }
            else if (i == 1)
            {
                windowCounter2(listCounter, amount, ennemy->getTop());
            }
            else if (i == 2)
            {
                windowCounter3(listCounter, amount, ennemy->getTop());
            }
            delete amount;
        }
        else if ((ally->getJungle() == "none" && ennemy->getJungle() != "none") && counterJungle == "none")
        {
            counterJungle = "done";
            AlgoChoice* listCounter[10];
            int* amount = new int(0);
            AlgoCounterPick(&this->jungle, ennemy->getJungle(), listCounter, amount, genVector);
            if (i == 0)
            {
                windowCounter1(listCounter, amount, ennemy->getJungle());
            }
            else if (i == 1)
            {
                windowCounter2(listCounter, amount, ennemy->getJungle());
            }
            else if (i == 2)
            {
                windowCounter3(listCounter, amount, ennemy->getJungle());
            }
        }
        else if ((ally->getMid() == "none" && ennemy->getMid() != "none") && counterMid == "none")
        {
            counterMid = "done";
            AlgoChoice* listCounter[10];
            int* amount = new int(0);
            AlgoCounterPick(&this->mid, ennemy->getMid(), listCounter, amount, genVector);
            if (i == 0)
            {
                windowCounter1(listCounter, amount, ennemy->getMid());
            }
            else if (i == 1)
            {
                windowCounter2(listCounter, amount, ennemy->getMid());
            }
            else if (i == 2)
            {
                windowCounter3(listCounter, amount, ennemy->getMid());
            }
            delete amount;
        }
        else if ((ally->getBottom() == "none" && ennemy->getBottom() != "none") && counterBottom == "none")
        {
            counterBottom = "done";
            AlgoChoice* listCounter[10];
            int* amount = new int(0);
            AlgoCounterPick(&this->bottom, ennemy->getBottom(), listCounter, amount, genVector);
            if (i == 0)
            {
                windowCounter1(listCounter, amount, ennemy->getBottom());
            }
            else if (i == 1)
            {
                windowCounter2(listCounter, amount, ennemy->getBottom());
            }
            else if (i == 2)
            {
                windowCounter3(listCounter, amount, ennemy->getBottom());
            }
        }
        else if ((ally->getSupport() == "none" && ennemy->getSupport() != "none") && counterSupport == "none")
        {
            counterSupport = "done";
            AlgoChoice* listCounter[10];
            int* amount = new int(0);
            AlgoCounterPick(&this->support, ennemy->getSupport(), listCounter, amount, genVector);
            if (i == 0)
            {
                windowCounter1(listCounter, amount, ennemy->getSupport());
            }
            else if (i == 1)
            {
                windowCounter2(listCounter, amount, ennemy->getSupport());
            }
            else if (i == 2)
            {
                windowCounter3(listCounter, amount, ennemy->getSupport());
            }
            delete amount;
        }
        else
        {
            std::cout << "counter of flex" << std::endl;
            AlgoChoice* listCounter[10];
            int* amount = new int(0);
            int change = 0;
            std::string championName = "enmpty";
            if (ennemy->getVSize() != 0)
            {
                std::cout << "flex not empty" << std::endl;
                if (counterFlex1 != "none")
                {
                    if (counterFlex2 != "none")
                    {
                        if (counterFlex3 != "none")
                        {

                        }
                        else
                        {
                            counterFlex3 = "done";
                            bool modif = false;
                            for (int i = 0; i < ennemy->getVSize() && !modif; i++)
                            {
                                if (championName != ennemy->getVName(i))
                                {
                                    championName = ennemy->getVName(i);
                                    change++;
                                }
                                if (change == 3)
                                {
                                    ChampionGen* flexGen = nullptr;
                                    int j = i;
                                    while (j < ennemy->getVSize() && !modif)
                                    {
                                        if (championName != ennemy->getVName(j))
                                        {
                                            modif = true;
                                        }
                                        else
                                        {
                                            genVector.push_back(this->gen[ennemy->getVGenNb(j)]);
                                            j++;
                                        }
                                    }
                                    AlgoCounterPick(flexGen, championName, listCounter, amount, genVector);
                                    windowCounter3(listCounter, amount, championName);
                                }
                            }
                        }
                    }
                    else
                    {
                        counterFlex2 = "done";

                        bool modif = false;
                        for (int i = 0; i < ennemy->getVSize() && !modif; i++)
                        {
                            if (championName != ennemy->getVName(i))
                            {
                                championName = ennemy->getVName(i);
                                change++;
                            }
                            if (change == 2)
                            {
                                ChampionGen* flexGen = nullptr;
                                int j = i;
                                while (j < ennemy->getVSize() && !modif)
                                {
                                    if (championName != ennemy->getVName(j))
                                    {
                                        modif = true;
                                    }
                                    else
                                    {
                                        genVector.push_back(this->gen[ennemy->getVGenNb(j)]);
                                        j++;
                                    }
                                }
                                AlgoCounterPick(flexGen, championName, listCounter, amount, genVector);
                                windowCounter2(listCounter, amount, championName);
                            }
                        }
                    }
                }
                else
                {
                    std::cout << "set up of the flex gen" << std::endl;
                    counterFlex1 = "done";
                    bool modif = false;
                    for (int i = 0; i < ennemy->getVSize() && !modif; i++)
                    {
                        std::cout << "loop" << std::endl;
                        std::cout << championName << " and " << ennemy->getVName(i) << std::endl;
                        if (championName != ennemy->getVName(i))
                        {
                            championName = ennemy->getVName(i);
                            change++;
                        }
                        std::cout << "do we have the first flex ?" << std::endl;
                        std::cout << change << std::endl;
                        if (change == 1)
                        {
                            ChampionGen* flexGen = nullptr;
                            int j = i;
                            while (j < ennemy->getVSize() && !modif)
                            {
                                std::cout << " do we still have the same name ? " << std::endl;
                                if (championName != ennemy->getVName(j))
                                {
                                    std::cout << "non we stop the while " << std::endl;
                                    modif = true;
                                }
                                else
                                {
                                    std::cout << "We push the gen nb : " << ennemy->getVGenNb(j) << " into the vector " << std::endl;
                                    genVector.push_back(this->gen[ennemy->getVGenNb(j)]);
                                    j++;
                                }
                            }
                            std::cout << "Lauch of the algo" << std::endl;
                            AlgoCounterPick(flexGen, championName, listCounter, amount, genVector);
                            windowCounter1(listCounter, amount, championName);
                        }
                    }
                }
            }
            delete amount;
        }
        genVector.clear();
    }
}

// Class methodes
void DraftWindow::draftBlue(int position)
{
    bool* error = new bool(false);
    switch (position) {
    // User team ban a champion for them
    case 0:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le premier bannissement de l'équipe adverse");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        break;
    }
    // User team ban a champion for the opponent
    case 1:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre second bannissement");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        windowAlgoBan(true);
        break;
    }
    // User team ban a champion for them
    case 2:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le second bannissement de l'équipe adverse");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        break;
    }
    // User team ban a champion for the opponent
    case 3:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre troisième bannissement");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        windowAlgoBan(true);
        break;
    }
    // User team ban a champion for them
    case 4:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le troisième bannissement de l'équipe adverse");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        break;
    }
    // User team ban a champion for the opponent
    case 5:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre premier choix");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        windowAlgoBlind(true);
        counterDisplay(&this->blue, &this->red);
        break;
    }
    case 6:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur" << std::endl;
           ui->displayDraftState->setText("Erreur");
           this->draftPosition--;
           this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le premier choix de l'adversaire");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 7:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le second choix de l'adversaire");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 8:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre second choix");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
            draftUpdate();
            windowAlgoBlind(true);
            counterDisplay(&this->blue, &this->red);
        }
        break;
    }
    case 9:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre troisième choix");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
            draftUpdate();
            windowAlgoBlind(true);
            counterDisplay(&this->blue, &this->red);
        }
        break;
    }
    case 10:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le troisième choix de l'adversaire");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 11:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le quatrième bannissement de l'adversaire");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 12:
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre quatrième bannissement");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        windowAlgoBan(false);
        break;
    }
    case 13:
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le cinquième bannissement de l'adversaire");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        break;
    }
    case 14:
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre cinquième bannissement");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        windowAlgoBan(false);
        break;
    }
    case 15:
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le quatrième choix de l'adversaire");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        break;
    }
    case 16:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre quatrième choix");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
            draftUpdate();
            windowAlgoBlind(true);
            counterDisplay(&this->blue, &this->red);
        }
        break;
    }
    case 17:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre cinquième choix");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
            draftUpdate();
            windowAlgoBlind(true);
            counterDisplay(&this->blue, &this->red);
        }
        break;
    }
    case 18:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le cinquième choix de l'adversaire");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 19:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("c'est terminé");
            ui->displayDraftState->setStyleSheet("QLabel { background-color : black; color : white; }");
            draftUpdate();
            finalDisplay(&this->blue, &this->red);
        }
        break;
    }
    }
}

void DraftWindow::draftRed(int position)
{
    bool* error = new bool(false);
    switch (position) {
    // User team ban a champion for them
    case 0:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre premier bannissement");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        windowAlgoBan(false);
        break;
    }
    case 1:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le second bannissement de l'équipe adverse");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        break;
    }
    case 2:
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre second bannissement");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        windowAlgoBan(false);
        break;
    }
    case 3:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le troisième bannissement de l'équipe adverse");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        break;
    }
    case 4:
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre troisième bannissement");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        windowAlgoBan(false);
        break;
    }
    case 5:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le premier choix de l'équipe adverse");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        break;
    }
    case 6:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre premier choix");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
            windowAlgoBlind(true);
            counterDisplay(&this->red, &this->blue);
        }
        break;
    }
    case 7:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre second choix");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
            windowAlgoBlind(true);
            counterDisplay(&this->red, &this->blue);
        }
        break;
    }
    case 8:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le second choix de l'équipe adverse");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 9:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le troisième choix de l'équipe adverse");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 10:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre troisième choix");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
            windowAlgoBlind(true);
            counterDisplay(&this->red, &this->blue);
        }
        break;
    }
    case 11:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre quatrième bannissement");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
            windowAlgoBan(true);
        }
        break;
    }
    case 12:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le quatrième bannissement de l'équipe adverse");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        break;
    }
    case 13:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre cinquième bannissement");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        windowAlgoBan(true);
        break;
    }
    case 14:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez le cinquième bannissement de l'équipe adverse");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        draftUpdate();
        break;
    }
    case 15:
    {
        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            this->gen[i]->Ban(selectedChampion);
        }
        ui->displayDraftState->setText("Validez votre quatrième choix");
        ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        draftUpdate();
        windowAlgoBlind(true);
        counterDisplay(&this->red, &this->blue);
        break;
    }
    case 16:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le quatrième choix de l'équipe adverse");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 17:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez le cinquième choix de l'équipe adverse");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
            draftUpdate();
        }
        break;
    }
    case 18:
    {
        DraftPick(this->gen, &blue, &red, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("Validez votre cinquième choix");
            ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
            draftUpdate();
            windowAlgoBlind(true);
            counterDisplay(&this->red, &this->blue);
        }
        break;
    }
    case 19:
    {
        DraftPick(this->gen, &red, &blue, selectedChampion, error);
        std::cout << *error << std::endl;
        if (*error)
        {
            std::cout << "Erreur " << std::endl;
            ui->displayDraftState->setText("Erreur");
            this->draftPosition--;
            this->error = true;
        }
        else
        {
            ui->displayDraftState->setText("c'est terminé");
            ui->displayDraftState->setStyleSheet("QLabel { background-color : black; color : white; }");
            draftUpdate();
            finalDisplay(&this->red, &this->blue);
        }
        break;
    }
    }
}

void DraftWindow::windowAlgoBan(bool isFirstPick)
{
    AlgoChoice* listBan[10];
    int* amount = new int(0);
    if (isBlueSide())
    {
        if (isFirstPick)
        {
            windowAlgoBlind(true);
            AlgoBan(this->gen, &this->blue, &this->red, listBan, amount);
        }
        else
        {
            windowAlgoBlind(false);
            AlgoBan(this->gen, &this->red, &this->blue, listBan, amount);
        }
    }
    else
    {
        if (isFirstPick)
        {
            windowAlgoBlind(true);
            AlgoBan(this->gen, &this->red, &this->blue, listBan, amount);
        }
        else
        {
            windowAlgoBlind(false);
            AlgoBan(this->gen, &this->blue, &this->red, listBan, amount);
        }
    }
    ui->frameBanAlgo->show();
    QLabel* listName[10] {ui->displayBanChampionName1, ui->displayBanChampionName2, ui->displayBanChampionName3, ui->displayBanChampionName4, ui->displayBanChampionName5, ui->displayBanChampionName6, ui->displayBanChampionName7, ui->displayBanChampionName8, ui->displayBanChampionName9, ui->displayBanChampionName10};
    QLabel* listImage[10] {ui->displayBanChampionImage1, ui->displayBanChampionImage2, ui->displayBanChampionImage3, ui->displayBanChampionImage4, ui->displayBanChampionImage5, ui->displayBanChampionImage6, ui->displayBanChampionImage7, ui->displayBanChampionImage8, ui->displayBanChampionImage9, ui->displayBanChampionImage10};
    QLabel* listLane[10] {ui->displayBanChampionLane1, ui->displayBanChampionLane2, ui->displayBanChampionLane3, ui->displayBanChampionLane4, ui->displayBanChampionLane5, ui->displayBanChampionLane6, ui->displayBanChampionLane7, ui->displayBanChampionLane8, ui->displayBanChampionLane9, ui->displayBanChampionLane10};
    QLabel* listScore[10] {ui->displayBanScore1, ui->displayBanScore2, ui->displayBanScore3, ui->displayBanScore4, ui->displayBanScore5, ui->displayBanScore6, ui->displayBanScore7, ui->displayBanScore8, ui->displayBanScore9, ui->displayBanScore10};

    for (unsigned int i = 0; i < 10 ; i++)
    {
        listName[i]->clear();
        listImage[i]->clear();
        listLane[i]->clear();
        listScore[i]->clear();
    }

    QPixmap selectedImage;
    for (int i = 0; i < *amount; i++)
    {
        listName[i]->setText(QString::fromStdString(listBan[i]->getName()));
        if (listBan[i]->getLane() == "Top")
        {
            selectedImage = this->top.vChampion(listBan[i]->getName())->getImage();
        }
        else if (listBan[i]->getLane() == "Jungle")
        {
            selectedImage = this->jungle.vChampion(listBan[i]->getName())->getImage();
        }
        else if (listBan[i]->getLane() == "Mid")
        {
            selectedImage = this->mid.vChampion(listBan[i]->getName())->getImage();
        }
        else if (listBan[i]->getLane() == "Bottom")
        {
            selectedImage = this->bottom.vChampion(listBan[i]->getName())->getImage();
        }
        else if (listBan[i]->getLane() == "Support")
        {
          selectedImage = this->support.vChampion(listBan[i]->getName())->getImage();
        }
        listImage[i]->setPixmap(selectedImage);
        listImage[i]->setScaledContents(true);
        listLane[i]->setText(QString::fromStdString(listBan[i]->getLane()));
        listScore[i]->setText(QString::number(listBan[i]->getScore()));
    }
}

void DraftWindow::windowAlgoBlind (bool isFirstPick)
{
    AlgoChoice* list[10];
    int* amount = new int(0);

    if (isBlueSide())
    {
        if (isFirstPick)
        {
            AlgoBlindPick(this->gen, &this->blue, &this->red, list, amount);
            ui->displayBlindAlgo->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        }
        else
        {
            AlgoBlindPick(this->gen, &this->red, &this->blue, list, amount);
            ui->displayBlindAlgo->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        }
    }
    else
    {
        if (isFirstPick)
        {
            AlgoBlindPick(this->gen, &this->red, &this->blue, list, amount);
            ui->displayBlindAlgo->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
        }
        else
        {
            AlgoBlindPick(this->gen, &this->blue, &this->red, list, amount);
            ui->displayBlindAlgo->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
        }
    }
    ui->frameBlindAlgo->show();
    QLabel* listName[10] {ui->displayBlindChampionName1, ui->displayBlindChampionName2, ui->displayBlindChampionName3, ui->displayBlindChampionName4, ui->displayBlindChampionName5, ui->displayBlindChampionName6, ui->displayBlindChampionName7, ui->displayBlindChampionName8, ui->displayBlindChampionName9, ui->displayBlindChampionName10};
    QLabel* listImage[10] {ui->displayBlindChampionImage1, ui->displayBlindChampionImage2, ui->displayBlindChampionImage3, ui->displayBlindChampionImage4, ui->displayBlindChampionImage5, ui->displayBlindChampionImage6, ui->displayBlindChampionImage7, ui->displayBlindChampionImage8, ui->displayBlindChampionImage9, ui->displayBlindChampionImage10};
    QLabel* listLane[10] {ui->displayBlindChampionLane1, ui->displayBlindChampionLane2, ui->displayBlindChampionLane3, ui->displayBlindChampionLane4, ui->displayBlindChampionLane5, ui->displayBlindChampionLane6, ui->displayBlindChampionLane7, ui->displayBlindChampionLane8, ui->displayBlindChampionLane9, ui->displayBlindChampionLane10};
    QLabel* listScore[10] {ui->displayBlindScore1, ui->displayBlindScore2, ui->displayBlindScore3, ui->displayBlindScore4, ui->displayBlindScore5, ui->displayBlindScore6, ui->displayBlindScore7, ui->displayBlindScore8, ui->displayBlindScore9, ui->displayBlindScore10};

    for (unsigned int i = 0; i < 10 ; i++)
    {
        listName[i]->clear();
        listImage[i]->clear();
        listLane[i]->clear();
        listScore[i]->clear();
    }
    QPixmap selectedImage;
    std::cout << *amount << std::endl;
    for (int i = 0; i < *amount; i++)
    {
        listName[i]->setText(QString::fromStdString(list[i]->getName()));
        if (list[i]->getLane() == "Top")
        {
            selectedImage = this->top.vChampion(list[i]->getName())->getImage();
        }
        else if (list[i]->getLane() == "Jungle")
        {
            selectedImage = this->jungle.vChampion(list[i]->getName())->getImage();
        }
        else if (list[i]->getLane() == "Mid")
        {
            selectedImage = this->mid.vChampion(list[i]->getName())->getImage();
        }
        else if (list[i]->getLane() == "Bottom")
        {
            selectedImage = this->bottom.vChampion(list[i]->getName())->getImage();
        }
        else if (list[i]->getLane() == "Support")
        {
            selectedImage = this->support.vChampion(list[i]->getName())->getImage();
        }
        listImage[i]->setPixmap(selectedImage);
        listImage[i]->setScaledContents(true);
        listLane[i]->setText(QString::fromStdString(list[i]->getLane()));
        listScore[i]->setText(QString::number(list[i]->getScore()));
     }

}

void DraftWindow::windowCounter1(AlgoChoice *listCounter[], int *amount, std::string counter)
{

    std::cout << "counter 1 " << std::endl;
    std::cout << listCounter[0]->getName() << std::endl;
    std::cout << *amount << std::endl;
    std::cout << counter << std::endl;
    ui->frameCounter1->show();
    QLabel* listName[10] {ui->displayCounterChampionName1, ui->displayCounterChampionName2, ui->displayCounterChampionName3, ui->displayCounterChampionName4, ui->displayCounterChampionName5, ui->displayCounterChampionName6, ui->displayCounterChampionName7, ui->displayCounterChampionName8, ui->displayCounterChampionName9, ui->displayCounterChampionName10};
    QLabel* listImage[10] {ui->displayCounterChampionImage1, ui->displayCounterChampionImage2, ui->displayCounterChampionImage3, ui->displayCounterChampionImage4, ui->displayCounterChampionImage5, ui->displayCounterChampionImage6, ui->displayCounterChampionImage7, ui->displayCounterChampionImage8, ui->displayCounterChampionImage9, ui->displayCounterChampionImage10};
    QLabel* listLane[10] {ui->displayCounterChampionLane1, ui->displayCounterChampionLane2, ui->displayCounterChampionLane3, ui->displayCounterChampionLane4, ui->displayCounterChampionLane5, ui->displayCounterChampionLane6, ui->displayCounterChampionLane7, ui->displayCounterChampionLane8, ui->displayCounterChampionLane9, ui->displayCounterChampionLane10};
    QLabel* listScore[10] {ui->displayCOunterScore1, ui->displayCOunterScore2, ui->displayCOunterScore3, ui->displayCOunterScore4, ui->displayCOunterScore5, ui->displayCOunterScore6, ui->displayCOunterScore7, ui->displayCOunterScore8, ui->displayCOunterScore9, ui->displayCOunterScore10};

    bool found = false;
    QPixmap selectedImage;
    for (unsigned int i = 0; i < 5 && !found; i++)
    {
        std::cout << "Loop to find the gen" << std::endl;
        for (unsigned int j = 0; j < this->gen[i]->getVChamp().size() && !found; j++)
        {
            std::cout << "Loop to find the champion" << std::endl;
            if (this->gen[i]->getVChamp()[j].getName() == counter)
            {
                selectedImage = this->gen[i]->getVChamp()[j].getImage();
                found = true;
            }
        }
    }
    ui->displayCounterImage1->setPixmap(selectedImage);
    ui->displayCounterImage1->setScaledContents(true);

    for (unsigned int i = 0; i < 10 ; i++)
    {
        std::cout << "clearing all the image" << std::endl;
        listName[i]->clear();
        listImage[i]->clear();
        listLane[i]->clear();
        listScore[i]->clear();
    }

    for (int i = 0; i < *amount; i++)
    {
        listName[i]->setText(QString::fromStdString(listCounter[i]->getName()));
        if (listCounter[i]->getLane() == "Top")
        {
            selectedImage = this->top.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Jungle")
        {
            selectedImage = this->jungle.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Mid")
        {
            selectedImage = this->mid.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Bottom")
        {
            selectedImage = this->bottom.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Support")
        {
            selectedImage = this->support.vChampion(listCounter[i]->getName())->getImage();
        }
        listImage[i]->setPixmap(selectedImage);
        listImage[i]->setScaledContents(true);
        listLane[i]->setText(QString::fromStdString(listCounter[i]->getLane()));
        listScore[i]->setText(QString::number(listCounter[i]->getScore()));
     }
}

void DraftWindow::windowCounter2(AlgoChoice *listCounter[], int *amount, std::string counter)
{
    std::cout << "counter 2 " << std::endl;
    std::cout << listCounter[0]->getName() << std::endl;
    std::cout << *amount << std::endl;
    std::cout << counter << std::endl;
    ui->frameCounter2->show();
    QLabel* listName[10] {ui->displayCounterChampionName2_1, ui->displayCounterChampionName2_2, ui->displayCounterChampionName2_3, ui->displayCounterChampionName2_4, ui->displayCounterChampionName2_5, ui->displayCounterChampionName2_6, ui->displayCounterChampionName2_7, ui->displayCounterChampionName2_8, ui->displayCounterChampionName2_9, ui->displayCounterChampionName2_10};
    QLabel* listImage[10] {ui->displayCounterChampionImage2_1, ui->displayCounterChampionImage2_2, ui->displayCounterChampionImage2_3, ui->displayCounterChampionImage2_4, ui->displayCounterChampionImage2_5, ui->displayCounterChampionImage2_6, ui->displayCounterChampionImage2_7, ui->displayCounterChampionImage2_8, ui->displayCounterChampionImage2_9, ui->displayCounterChampionImage2_10};
    QLabel* listLane[10] {ui->displayCounterChampionLane2_1, ui->displayCounterChampionLane2_2, ui->displayCounterChampionLane2_3, ui->displayCounterChampionLane2_4, ui->displayCounterChampionLane2_5, ui->displayCounterChampionLane2_6, ui->displayCounterChampionLane2_7, ui->displayCounterChampionLane2_8, ui->displayCounterChampionLane2_9, ui->displayCounterChampionLane2_10};
    QLabel* listScore[10] {ui->displayCOunterScore2_1, ui->displayCOunterScore2_2, ui->displayCOunterScore2_3, ui->displayCOunterScore2_4, ui->displayCOunterScore2_5, ui->displayCOunterScore2_6, ui->displayCOunterScore2_7, ui->displayCOunterScore2_8, ui->displayCOunterScore2_9, ui->displayCOunterScore2_10};

    bool found = false;
    QPixmap selectedImage;
    for (unsigned int i = 0; i < 5 && !found; i++)
    {
        std::cout << "Loop to find the gen" << std::endl;
        for (unsigned int j = 0; j < this->gen[i]->getVChamp().size() && !found; j++)
        {
            std::cout << "Loop to find the champion" << std::endl;
            if (this->gen[i]->getVChamp()[j].getName() == counter)
            {
                selectedImage = this->gen[i]->getVChamp()[j].getImage();
                found = true;
            }
        }
    }
    ui->displayCounterImage2->setPixmap(selectedImage);
    ui->displayCounterImage2->setScaledContents(true);

    for (unsigned int i = 0; i < 10 ; i++)
    {
        std::cout << "clearing all the image" << std::endl;
        listName[i]->clear();
        listImage[i]->clear();
        listLane[i]->clear();
        listScore[i]->clear();
    }
    for (int i = 0; i < *amount; i++)
    {
        listName[i]->setText(QString::fromStdString(listCounter[i]->getName()));
        if (listCounter[i]->getLane() == "Top")
        {
            selectedImage = this->top.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Jungle")
        {
            selectedImage = this->jungle.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Mid")
        {
            selectedImage = this->mid.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Bottom")
        {
            selectedImage = this->bottom.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Support")
        {
            selectedImage = this->support.vChampion(listCounter[i]->getName())->getImage();
        }
        listImage[i]->setPixmap(selectedImage);
        listImage[i]->setScaledContents(true);
        listLane[i]->setText(QString::fromStdString(listCounter[i]->getLane()));
        listScore[i]->setText(QString::number(listCounter[i]->getScore()));
     }
}

void DraftWindow::windowCounter3(AlgoChoice *listCounter[], int *amount, std::string counter)
{
    std::cout << "counter 3 " << std::endl;
    std::cout << listCounter[0]->getName() << std::endl;
    std::cout << *amount << std::endl;
    std::cout << counter << std::endl;
    ui->frameCounter3->show();
    QLabel* listName[10] {ui->displayCounterChampionName3_1, ui->displayCounterChampionName3_2, ui->displayCounterChampionName3_3, ui->displayCounterChampionName3_4, ui->displayCounterChampionName3_5, ui->displayCounterChampionName3_6, ui->displayCounterChampionName3_7, ui->displayCounterChampionName3_8, ui->displayCounterChampionName3_9, ui->displayCounterChampionName3_10};
    QLabel* listImage[10] {ui->displayCounterChampionImage3_1, ui->displayCounterChampionImage3_2, ui->displayCounterChampionImage3_3, ui->displayCounterChampionImage3_4, ui->displayCounterChampionImage3_5, ui->displayCounterChampionImage3_6, ui->displayCounterChampionImage3_7, ui->displayCounterChampionImage3_8, ui->displayCounterChampionImage3_9, ui->displayCounterChampionImage3_10};
    QLabel* listLane[10] {ui->displayCounterChampionLane3_1, ui->displayCounterChampionLane3_2, ui->displayCounterChampionLane3_3, ui->displayCounterChampionLane3_4, ui->displayCounterChampionLane3_5, ui->displayCounterChampionLane3_6, ui->displayCounterChampionLane3_7, ui->displayCounterChampionLane3_8, ui->displayCounterChampionLane3_9, ui->displayCounterChampionLane3_10};
    QLabel* listScore[10] {ui->displayCOunterScore3_1, ui->displayCOunterScore3_2, ui->displayCOunterScore3_3, ui->displayCOunterScore3_4, ui->displayCOunterScore3_5, ui->displayCOunterScore3_6, ui->displayCOunterScore3_7, ui->displayCOunterScore3_8, ui->displayCOunterScore3_9, ui->displayCOunterScore3_10};

    QPixmap selectedImage;
    bool found = false;
    for (unsigned int i = 0; i < 5 && !found; i++)
    {
        std::cout << "Loop to find the gen" << std::endl;
        for (unsigned int j = 0; j < this->gen[i]->getVChamp().size() && !found; j++)
        {
            std::cout << "Loop to find the champion" << std::endl;
            if (this->gen[i]->getVChamp()[j].getName() == counter)
            {
                selectedImage = this->gen[i]->getVChamp()[j].getImage();
                found = true;
            }
        }
    }
    ui->displayCounterImage3->setPixmap(selectedImage);
    ui->displayCounterImage3->setScaledContents(true);

    for (unsigned int i = 0; i < 10 ; i++)
    {
        listName[i]->clear();
        listImage[i]->clear();
        listLane[i]->clear();
        listScore[i]->clear();
    }

    for (int i = 0; i < *amount; i++)
    {
        listName[i]->setText(QString::fromStdString(listCounter[i]->getName()));
        if (listCounter[i]->getLane() == "Top")
        {
            selectedImage = this->top.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Jungle")
        {
            selectedImage = this->jungle.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Mid")
        {
            selectedImage = this->mid.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Bottom")
        {
            selectedImage = this->bottom.vChampion(listCounter[i]->getName())->getImage();
        }
        else if (listCounter[i]->getLane() == "Support")
        {
            selectedImage = this->support.vChampion(listCounter[i]->getName())->getImage();
        }

        listImage[i]->setPixmap(selectedImage);
        listImage[i]->setScaledContents(true);
        listLane[i]->setText(QString::fromStdString(listCounter[i]->getLane()));
        listScore[i]->setText(QString::number(listCounter[i]->getScore()));
     }
}

void DraftWindow::finalDisplay(Team* ally, Team* ennemy)
{
    //Initiate variable
    int topScore = 0;
    int jungleScore = 0;
    int midScore = 0;
    int bottomScore = 0;
    int supportScore = 0;
    int botScore = 0;

    int* tabScore[5]{ &topScore, &jungleScore, &midScore, &bottomScore, &supportScore };
    std::string tabLane[5]{ "Top", "Jungle", "Mid", "Bottom", "Support" };

    Champion* allyChampion = nullptr;
    Champion* ennemyChampion = nullptr;

    std::vector<std::string> allyFlexTopName;
    std::vector<std::string> allyFlexJungleName;
    std::vector<std::string> allyFlexMidName;
    std::vector<std::string> allyFlexBottomName;
    std::vector<std::string> allyFlexSupportName;

    std::vector<std::string> ennemyFlexTopName;
    std::vector<std::string> ennemyFlexJungleName;
    std::vector<std::string> ennemyFlexMidName;
    std::vector<std::string> ennemyFlexBottomName;
    std::vector<std::string> ennemyFlexSupportName;

    std::vector<int> flexTopScore;
    std::vector<int> flexJungleScore;
    std::vector<int> flexMidScore;
    std::vector<int> flexBottomScore;
    std::vector<int> flexSupportScore;


    std::string allyLane[5]{ ally->getTop(), ally->getJungle(), ally->getMid(), ally->getBottom(), ally->getSupport() };
    std::string ennemyLane[5]{ ennemy->getTop(), ennemy->getJungle(), ennemy->getMid(), ennemy->getBottom(), ennemy->getSupport() };

    // Loop through all the generator
    for (unsigned int i = 0; i < 5; i++)
    {

        // Check if both team have lock a champion on this lane
        if ((allyLane[i] != "none") && (ennemyLane[i] != "none"))
        {
            std::cout << " normal champ champ " << allyLane[i] << ennemyLane[i] << std::endl;
            // Store champion
            allyChampion = this->gen[i]->vChampion(allyLane[i]);
            ennemyChampion = this->gen[i]->vChampion(ennemyLane[i]);

            // Set the score depending on the lane
            *tabScore[i] = AlgoFinal(this->gen[i], allyChampion, ennemyChampion);
        }

        // When there are at least one flex in one of the teams
        else
        {
            std::cout << "flex lane " << std::endl;
            // Check if only ally team has lock the lane
            if ((allyLane[i] != "none") && (ennemyLane[i] == "none"))
            {

                // Store the ally champion
                allyChampion = this->gen[i]->vChampion(allyLane[i]);

                // Use a different vector depending on the lane
                switch (i)
                {
                case 0:
                    allyFlexTopName.push_back(allyChampion->getName());
                    break;
                case 1:
                    allyFlexJungleName.push_back(allyChampion->getName());
                    break;
                case 2:
                    allyFlexMidName.push_back(allyChampion->getName());
                    break;
                case 3:
                    allyFlexBottomName.push_back(allyChampion->getName());
                    break;
                case 4:
                    allyFlexSupportName.push_back(allyChampion->getName());
                    break;
                default:
                    break;
                }

                // Loop through the vector of flex in the ennemy team
                for (unsigned int flexI = 0; flexI < ennemy->getVSize(); flexI++)
                {
                    if (ennemy->getVGenNb(flexI) == i)
                    {
                        // Store the current flex champion tested
                        ennemyChampion = this->gen[i]->vChampion(ennemy->getVName(flexI));

                        switch (i)
                        {
                        case 0:
                            ennemyFlexTopName.push_back(ennemyChampion->getName());
                            flexTopScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        case 1:
                            ennemyFlexJungleName.push_back(ennemyChampion->getName());
                            flexJungleScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        case 2:
                            ennemyFlexMidName.push_back(ennemyChampion->getName());
                            flexMidScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        case 3:
                            ennemyFlexBottomName.push_back(ennemyChampion->getName());
                            flexBottomScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        case 4:
                            ennemyFlexSupportName.push_back(ennemyChampion->getName());
                            flexSupportScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        default:
                            break;
                        }
                    }
                }
            }

            // Check if only the ennemy team has lock the lane
            else if ((ennemyLane[i] != "none") && (allyLane[i] == "none"))
            {
                // Store the ennemy champion
                ennemyChampion = this->gen[i]->vChampion(ennemyLane[i]);

                std::cout << "store " << &ennemyChampion << std::endl;
                switch (i)
                {
                case 0:
                    ennemyFlexTopName.push_back(ennemyChampion->getName());
                    break;
                case 1:
                    ennemyFlexJungleName.push_back(ennemyChampion->getName());
                    break;
                case 2:
                    ennemyFlexMidName.push_back(ennemyChampion->getName());

                    std::cout << "store in mid " << std::endl;
                    break;
                case 3:
                    ennemyFlexBottomName.push_back(ennemyChampion->getName());

                    std::cout << "store in bottom " << std::endl;
                    break;
                case 4:
                    ennemyFlexSupportName.push_back(ennemyChampion->getName());
                    break;
                default:
                    break;
                }

                // Loop through the vector of flex in the ally team
                for (unsigned int flexI = 0; flexI < ally->getVSize(); flexI++)
                {
                    if (ally->getVGenNb(flexI) == i)
                    {
                        // Store the current flex champion tested
                        allyChampion = this->gen[i]->vChampion(ally->getVName(flexI));

                        // Use a different vector depending on the lane
                        switch (i)
                        {
                        case 0:
                            allyFlexTopName.push_back(allyChampion->getName());
                            flexTopScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        case 1:
                            allyFlexJungleName.push_back(allyChampion->getName());
                            flexJungleScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        case 2:
                            allyFlexMidName.push_back(allyChampion->getName());
                            flexMidScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        case 3:
                            allyFlexBottomName.push_back(allyChampion->getName());
                            flexBottomScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        case 4:
                            allyFlexSupportName.push_back(allyChampion->getName());
                            flexSupportScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                            break;
                        default:
                            break;
                        }
                    }
                }
            }

            // When none of the teams have lock the lane
            else
            {

                // Loop through the flex vector of the ally team
                for (unsigned int firstFlex = 0; firstFlex < ally->getVSize(); firstFlex++)

                    // Check if we have the right lane
                    if (ally->getVGenNb(firstFlex) == i)
                    {

                        // Store this champion
                        allyChampion = this->gen[i]->vChampion(ally->getVName(firstFlex));

                        // Use a different vector depending on the lane
                        switch (i)
                        {
                        case 0:
                            allyFlexTopName.push_back(allyChampion->getName());
                            break;
                        case 1:
                            allyFlexJungleName.push_back(allyChampion->getName());
                            break;
                        case 2:
                            allyFlexMidName.push_back(allyChampion->getName());
                            break;
                        case 3:
                            allyFlexBottomName.push_back(allyChampion->getName());
                            break;
                        case 4:
                            allyFlexSupportName.push_back(allyChampion->getName());
                            break;
                        default:
                            break;
                        }

                        // Loop throuugh the flex vector of the ennemy team
                        for (unsigned int secondFlex = 0; secondFlex < ennemy->getVSize(); secondFlex++)
                        {

                            // Check if we have the right lane
                            if (ennemy->getVGenNb(secondFlex) == i)
                            {

                                // Store this champion
                                ennemyChampion = this->gen[i]->vChampion(ennemy->getVName(secondFlex));

                                switch (i)
                                {
                                case 0:
                                    ennemyFlexTopName.push_back(ennemyChampion->getName());
                                    flexTopScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                                    break;
                                case 1:
                                    ennemyFlexJungleName.push_back(ennemyChampion->getName());
                                    flexJungleScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                                    break;
                                case 2:
                                    ennemyFlexMidName.push_back(ennemyChampion->getName());
                                    flexMidScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                                    break;
                                case 3:
                                    ennemyFlexBottomName.push_back(ennemyChampion->getName());
                                    flexBottomScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                                    break;
                                case 4:
                                    ennemyFlexSupportName.push_back(ennemyChampion->getName());
                                    flexSupportScore.push_back(AlgoFinal(this->gen[i], allyChampion, ennemyChampion));
                                    break;
                                default:
                                    break;
                                }

                            }
                        }
                    }
            }
        }
    }
    ui->frame->hide();
    ui->frameFinal->show();
    ui->frameFlex1->hide();
    ui->frameFlex2->hide();
    ui->frameFlex3->hide();
    ui->frameFlex4->hide();
    ui->frameFlex5->hide();
    ui->frameFlex6->hide();
    ui->frameFlex7->hide();
    ui->frameFlex8->hide();
    ui->frameFlex9->hide();
    ui->frameFlex10->hide();

    QLabel* listFlexAlly1[10] {ui->displayAllyFlex1_1, ui->displayAllyFlex2_1, ui->displayAllyFlex3_1, ui->displayAllyFlex4_1, ui->displayAllyFlex5_1, ui->displayAllyFlex6_1, ui->displayAllyFlex7_1, ui->displayAllyFlex8_1, ui->displayAllyFlex9_1, ui->displayAllyFlex10_1};
    QLabel* listFlexAlly2[10] {ui->displayAllyFlex1_2, ui->displayAllyFlex2_2, ui->displayAllyFlex3_2, ui->displayAllyFlex4_2, ui->displayAllyFlex5_2, ui->displayAllyFlex6_2, ui->displayAllyFlex7_2, ui->displayAllyFlex8_2, ui->displayAllyFlex9_2, ui->displayAllyFlex10_2};
    QLabel* listFlexEnnemy1[10] {ui->displayEnnemyFlex1_1, ui->displayEnnemyFlex2_1, ui->displayEnnemyFlex3_1, ui->displayEnnemyFlex4_1, ui->displayEnnemyFlex5_1, ui->displayEnnemyFlex6_1, ui->displayEnnemyFlex7_1, ui->displayEnnemyFlex8_1, ui->displayEnnemyFlex9_1, ui->displayEnnemyFlex10_1};
    QLabel* listFlexEnnemy2[10] {ui->displayEnnemyFlex1_2, ui->displayEnnemyFlex2_2, ui->displayEnnemyFlex3_2, ui->displayEnnemyFlex4_2, ui->displayEnnemyFlex5_2, ui->displayEnnemyFlex6_2, ui->displayEnnemyFlex7_2, ui->displayEnnemyFlex8_2, ui->displayEnnemyFlex9_2, ui->displayEnnemyFlex10_2};
    QLabel* listFlexResult[10] {ui->displayFlexReseult1, ui->displayFlexReseult2, ui->displayFlexReseult3, ui->displayFlexReseult4, ui->displayFlexReseult5, ui->displayFlexReseult6, ui->displayFlexReseult7, ui->displayFlexReseult8, ui->displayFlexReseult9, ui->displayFlexReseult10};
    QLabel* listFlexColor[10] {ui->displayFlexColor1, ui->displayFlexColor2, ui->displayFlexColor3, ui->displayFlexColor4, ui->displayFlexColor5, ui->displayFlexColor6, ui->displayFlexColor7, ui->displayFlexColor8, ui->displayFlexColor9, ui->displayFlexColor10};
    QFrame* listFlexFrame[10] {ui->frameFlex1, ui->frameFlex2, ui->frameFlex3, ui->frameFlex4, ui->frameFlex5, ui->frameFlex6, ui->frameFlex7, ui->frameFlex8, ui->frameFlex9, ui->frameFlex10};

    int flexFrame = 0;

    // Display the score of each non flex lane
    // Check if the flex vector is not empty
    if (flexTopScore.empty())
    {
        std::string stringScore;

        // add a name to the score
        topScore < 1 ? stringScore = "Le match up est perdant" : topScore == 1 ? stringScore = "Le match up est défavorable" : topScore == 2 ? stringScore = "Le match up est neutre" : topScore == 3 ? stringScore = "Le match up est favorable" : stringScore = "Le match up est gagnat";

        QPixmap allyImage;
        allyImage = this->top.vChampion(ally->getTop())->getImage();
        ui->displayAllyTop->setPixmap(allyImage);
        ui->displayAllyTop->setScaledContents(true);

        QPixmap ennemyImage;
        ennemyImage = this->top.vChampion(ennemy->getTop())->getImage();
        ui->displayEnnemyTop->setPixmap(ennemyImage);
        ui->displayEnnemyTop->setScaledContents(true);

        if (topScore < 1)
        {
            ui->displayTopResult->setText("Le match up est perdant");
            ui->displayTopColor->setStyleSheet("background:rgb(136,0,0)");
        }
        else if (topScore == 1)
        {
            ui->displayTopResult->setText("Le match up est défavorable");
            ui->displayTopColor->setStyleSheet("background:rgb(204,34,51)");
        }
        else if (topScore == 2)
        {
            ui->displayTopResult->setText("Le match up est neutre");
            ui->displayTopColor->setStyleSheet("background:rgb(221,119,51)");
        }
        else if (topScore == 3)
        {
            ui->displayTopResult->setText("Le match up est favorable");
            ui->displayTopColor->setStyleSheet("background:rgb(17,187,102)");
        }
        else
        {
            ui->displayTopResult->setText("Le match up est gagnant");
            ui->displayTopColor->setStyleSheet("background:rgb(17,102,0)");
        }

        // Display the normal match up
        std::cout << "the match up top " << ally->getTop() << " VS " << ennemy->getTop() << " is " << stringScore << std::endl;
    }
    else
    {
        int scoreLoop = 0;

        // Add extra check
        while (scoreLoop < flexTopScore.size())
        {
            // Loop thourgh the ally flex vector
            for (unsigned int firstFlex = 0; firstFlex < allyFlexTopName.size(); firstFlex++)
            {

                // Loop through the ennemy flex vector
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexTopName.size() && flexFrame < 10; secondFlex++)
                {
                    std::string stringScore;

                    listFlexFrame[flexFrame]->show();
                    // add a name to the score
                    flexTopScore[scoreLoop] < 1 ? stringScore = "hard lost" : flexTopScore[scoreLoop] == 1 ? stringScore = "lost" : flexTopScore[scoreLoop] == 2 ? stringScore = "even" : flexTopScore[scoreLoop] == 3 ? stringScore = "won" : stringScore = "hard won";


                    QPixmap allyImage;
                    allyImage = this->top.vChampion(allyFlexTopName[firstFlex])->getImage();
                    listFlexAlly1[flexFrame]->setPixmap(allyImage);
                    listFlexAlly1[flexFrame]->setScaledContents(true);

                    QPixmap ennemyImage;
                    ennemyImage = this->top.vChampion(ennemyFlexTopName[secondFlex])->getImage();
                    listFlexEnnemy1[flexFrame]->setPixmap(ennemyImage);
                    listFlexEnnemy1[flexFrame]->setScaledContents(true);

                    if (flexTopScore[scoreLoop] < 1)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est perdant");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(136,0,0)");
                    }
                    else if (flexTopScore[scoreLoop] == 1)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est défavorable");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(204,34,51)");
                    }
                    else if (flexTopScore[scoreLoop] == 2)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est neutre");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(221,119,51)");
                    }
                    else if (flexTopScore[scoreLoop] == 3)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est favorable");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(17,187,102)");
                    }
                    else
                    {
                        listFlexResult[flexFrame]->setText("Le match up est gagnant");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(17,102,0)");
                    }

                    // Display the match up
                    std::cout << "Potential Match up on the top lane : " << allyFlexTopName[firstFlex] << " VS " << ennemyFlexTopName[secondFlex] << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                    flexFrame++;
                }
            }
        }
    }
    if (flexJungleScore.empty())
    {
        std::string stringScore;

        // add a name to the score
        jungleScore < 1 ? stringScore = "hard lost" : jungleScore == 1 ? stringScore = "lost" : jungleScore == 2 ? stringScore = "even" : jungleScore == 3 ? stringScore = "won" : stringScore = "hard won";

        QPixmap allyImage;
        allyImage = this->jungle.vChampion(ally->getJungle())->getImage();
        ui->displayAllyJungle->setPixmap(allyImage);
        ui->displayAllyJungle->setScaledContents(true);

        QPixmap ennemyImage;
        ennemyImage = this->jungle.vChampion(ennemy->getJungle())->getImage();
        ui->displayEnnemyJungle->setPixmap(ennemyImage);
        ui->displayEnnemyJungle->setScaledContents(true);

        if (jungleScore < 1)
        {
            ui->displayJungleResult->setText("Le match up est perdant");
            ui->displayJungleColor->setStyleSheet("background:rgb(136,0,0)");
        }
        else if (jungleScore == 1)
        {
            ui->displayJungleResult->setText("Le match up est défavorable");
            ui->displayJungleColor->setStyleSheet("background:rgb(204,34,51)");
        }
        else if (jungleScore == 2)
        {
            ui->displayJungleResult->setText("Le match up est neutre");
            ui->displayJungleColor->setStyleSheet("background:rgb(221,119,51)");
        }
        else if (jungleScore == 3)
        {
            ui->displayJungleResult->setText("Le match up est favorable");
            ui->displayJungleColor->setStyleSheet("background:rgb(17,187,102)");
        }
        else
        {
            ui->displayJungleResult->setText("Le match up est gagnant");
            ui->displayJungleColor->setStyleSheet("background:rgb(17,102,0)");
        }

        std::cout << "the match up jungle " << ally->getJungle() << " VS " << ennemy->getJungle() << " is " << stringScore << std::endl;
    }
    else
    {
        int scoreLoop = 0;

        // Add extra check
        while (scoreLoop < flexJungleScore.size())
        {
            // Loop thourgh the ally flex vector
            for (unsigned int firstFlex = 0; firstFlex < allyFlexJungleName.size(); firstFlex++)
            {

                // Loop through the ennemy flex vector
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexJungleName.size() && flexFrame < 10; secondFlex++)
                {
                    std::string stringScore;

                    listFlexFrame[flexFrame]->show();

                    // add a name to the score
                    flexJungleScore[scoreLoop] < 1 ? stringScore = "hard lost" : flexJungleScore[scoreLoop] == 1 ? stringScore = "lost" : flexJungleScore[scoreLoop] == 2 ? stringScore = "even" : flexJungleScore[scoreLoop] == 3 ? stringScore = "won" : stringScore = "hard won";


                    QPixmap allyImage;
                    allyImage = this->jungle.vChampion(allyFlexJungleName[firstFlex])->getImage();
                    listFlexAlly1[flexFrame]->setPixmap(allyImage);
                    listFlexAlly1[flexFrame]->setScaledContents(true);

                    QPixmap ennemyImage;
                    ennemyImage = this->jungle.vChampion(ennemyFlexJungleName[secondFlex])->getImage();
                    listFlexEnnemy1[flexFrame]->setPixmap(ennemyImage);
                    listFlexEnnemy1[flexFrame]->setScaledContents(true);

                    if (flexJungleScore[scoreLoop] < 1)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est perdant");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(136,0,0)");
                    }
                    else if (flexJungleScore[scoreLoop] == 1)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est défavorable");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(204,34,51)");
                    }
                    else if (flexJungleScore[scoreLoop] == 2)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est neutre");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(221,119,51)");
                    }
                    else if (flexJungleScore[scoreLoop] == 3)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est favorable");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(17,187,102)");
                    }
                    else
                    {
                        listFlexResult[flexFrame]->setText("Le match up est gagnant");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(17,102,0)");
                    }

                    // Display the match up
                    std::cout << "Potential Match up on the jungle lane : " << allyFlexJungleName[firstFlex] << " VS " << ennemyFlexJungleName[secondFlex] << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                    flexFrame++;
                }
            }
        }
    }
    if (flexMidScore.empty())
    {
        std::string stringScore;

        // add a name to the score
        midScore < 1 ? stringScore = "hard lost" : midScore == 1 ? stringScore = "lost" : midScore == 2 ? stringScore = "even" : midScore == 3 ? stringScore = "won" : stringScore = "hard won";

        QPixmap allyImage;
        allyImage = this->mid.vChampion(ally->getMid())->getImage();
        ui->displayAllyMid->setPixmap(allyImage);
        ui->displayAllyMid->setScaledContents(true);

        QPixmap ennemyImage;
        ennemyImage = this->mid.vChampion(ennemy->getMid())->getImage();
        ui->displayEnnemyMid->setPixmap(ennemyImage);
        ui->displayEnnemyMid->setScaledContents(true);

        if (midScore < 1)
        {
            ui->displayMidResult->setText("Le match up est perdant");
            ui->displayMidColor->setStyleSheet("background:rgb(136,0,0)");
        }
        else if (midScore == 1)
        {
            ui->displayMidResult->setText("Le match up est défavorable");
            ui->displayMidColor->setStyleSheet("background:rgb(204,34,51)");
        }
        else if (midScore == 2)
        {
            ui->displayMidResult->setText("Le match up est neutre");
            ui->displayMidColor->setStyleSheet("background:rgb(221,119,51)");
        }
        else if (midScore == 3)
        {
            ui->displayMidResult->setText("Le match up est favorable");
            ui->displayMidColor->setStyleSheet("background:rgb(17,187,102)");
        }
        else
        {
            ui->displayMidResult->setText("Le match up est gagnant");
            ui->displayMidColor->setStyleSheet("background:rgb(17,102,0)");
        }
        std::cout << "the match up mid " << ally->getMid() << " VS " << ennemy->getMid() << " is " << stringScore << std::endl;
    }
    else
    {
        int scoreLoop = 0;

        // Add extra check
        while (scoreLoop < flexMidScore.size())
        {
            // Loop thourgh the ally flex vector
            for (unsigned int firstFlex = 0; firstFlex < allyFlexMidName.size(); firstFlex++)
            {

                // Loop through the ennemy flex vector
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexMidName.size() && flexFrame < 10; secondFlex++)
                {
                    std::string stringScore;

                    listFlexFrame[flexFrame]->show();

                    // add a name to the score
                    flexMidScore[scoreLoop] < 1 ? stringScore = "hard lost" : flexMidScore[scoreLoop] == 1 ? stringScore = "lost" : flexMidScore[scoreLoop] == 2 ? stringScore = "even" : flexMidScore[scoreLoop] == 3 ? stringScore = "won" : stringScore = "hard won";

                    QPixmap allyImage;
                    allyImage = this->mid.vChampion(allyFlexMidName[firstFlex])->getImage();
                    listFlexAlly1[flexFrame]->setPixmap(allyImage);
                    listFlexAlly1[flexFrame]->setScaledContents(true);

                    QPixmap ennemyImage;
                    ennemyImage = this->mid.vChampion(ennemyFlexMidName[secondFlex])->getImage();
                    listFlexEnnemy1[flexFrame]->setPixmap(ennemyImage);
                    listFlexEnnemy1[flexFrame]->setScaledContents(true);

                    if (flexMidScore[scoreLoop] < 1)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est perdant");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(136,0,0)");
                    }
                    else if (flexMidScore[scoreLoop] == 1)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est défavorable");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(204,34,51)");
                    }
                    else if (flexMidScore[scoreLoop] == 2)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est neutre");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(221,119,51)");
                    }
                    else if (flexMidScore[scoreLoop] == 3)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est favorable");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(17,187,102)");
                    }
                    else
                    {
                        listFlexResult[flexFrame]->setText("Le match up est gagnant");
                        listFlexColor[flexFrame]->setStyleSheet("background:rgb(17,102,0)");
                    }

                    // Display the match up
                    std::cout << "Potential Match up on the mid lane : " << allyFlexMidName[firstFlex] << " VS " << ennemyFlexMidName[secondFlex] << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                    flexFrame++;
                }
            }
        }
    }

    // Case when the bot lane doesn't have flex
    if ((flexBottomScore.empty()) && (flexSupportScore.empty()))
    {

        // Adapt the score of the bottom and the support as one single score for the bot
        if (supportScore == 3)
        {
            botScore = 1;
        }
        else if (supportScore > 3)
        {
            botScore = 2;
        }
        else if (supportScore == 1)
        {
            botScore = -1;
        }
        else if (supportScore <= 0)
        {
            botScore = -2;
        }

        // Add both bottomScore and supportScore to the botScore to have a sum of the two lane
        botScore = botScore + bottomScore + supportScore;

        std::string stringScore;

        // add a name to the score
        botScore < 1 ? stringScore = "hard lost" : botScore < 4 ? stringScore = "lost" : botScore == 4 ? stringScore = "even" : botScore < 8 ? stringScore = "won" : stringScore = "hard won";

        QPixmap allyBotImage;
        allyBotImage = this->bottom.vChampion(ally->getBottom())->getImage();
        ui->displayAllyBottom->setPixmap(allyBotImage);
        ui->displayAllyBottom->setScaledContents(true);

        QPixmap allySupImage;
        allySupImage = this->support.vChampion(ally->getSupport())->getImage();
        ui->displayAllySupport->setPixmap(allySupImage);
        ui->displayAllySupport->setScaledContents(true);

        QPixmap ennemyBotImage;
        ennemyBotImage = this->bottom.vChampion(ennemy->getBottom())->getImage();
        ui->displayEnnemyBottom->setPixmap(ennemyBotImage);
        ui->displayEnnemyBottom->setScaledContents(true);

        QPixmap ennemySupImage;
        ennemySupImage = this->support.vChampion(ennemy->getSupport())->getImage();
        ui->displayEnnemySupport->setPixmap(ennemySupImage);
        ui->displayEnnemySupport->setScaledContents(true);

        if (botScore < 1)
        {
            ui->displayBottomResult->setText("Le match up est perdant");
            ui->displayBottomColor->setStyleSheet("background:rgb(136,0,0)");
        }
        else if (botScore < 4)
        {
            ui->displayBottomResult->setText("Le match up est défavorable");
            ui->displayBottomColor->setStyleSheet("background:rgb(204,34,51)");
        }
        else if (botScore == 4)
        {
            ui->displayBottomResult->setText("Le match up est neutre");
            ui->displayBottomColor->setStyleSheet("background:rgb(221,119,51)");
        }
        else if (botScore < 8)
        {
            ui->displayBottomResult->setText("Le match up est favorable");
            ui->displayBottomColor->setStyleSheet("background:rgb(17,187,102)");
        }
        else
        {
            ui->displayBottomResult->setText("Le match up est gagnant");
            ui->displayBottomColor->setStyleSheet("background:rgb(17,102,0)");
        }

        std::cout << "the match up " << ally->getBottom() << " And " << ally->getSupport() << " VS " << ennemy->getBottom() << " And " << ennemy->getSupport() << " is " << stringScore << std::endl;
    }

    // Case when atleast one lane have one flex
    else
    {
        int scoreLoop = 0;
        int scoreLoopBis = 0;

        // Case when the bottom has flex
        if ((!flexBottomScore.empty()) && (flexSupportScore.empty()))
        {

            // Loop through the ally bottom flex
            for (unsigned int firstFlex = 0; firstFlex < allyFlexBottomName.size(); firstFlex++)
            {

                // Loop through the ennemy bottom flex
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexBottomName.size() && flexFrame < 10; secondFlex++)
                {

                    // Adapt the score of the bottom and the support as one single score for the bot
                    if (supportScore == 3)
                    {
                        botScore = 1;
                    }
                    else if (supportScore > 3)
                    {
                        botScore = 2;
                    }
                    else if (supportScore == 1)
                    {
                        botScore = -1;
                    }
                    else if (supportScore <= 0)
                    {
                        botScore = -2;
                    }

                    // Add both bottomScore and supportScore to the botScore to have a sum of the two lane
                    botScore = botScore + flexBottomScore[scoreLoop] + supportScore;

                    std::string stringScore;
                    listFlexFrame[flexFrame]->show();

                    // add a name to the score
                    botScore < 1 ? stringScore = "hard lost" : botScore < 4 ? stringScore = "lost" : botScore == 4 ? stringScore = "even" : botScore < 8 ? stringScore = "won" : stringScore = "hard won";

                    QPixmap allyBotImage;
                    allyBotImage = this->bottom.vChampion(allyFlexBottomName[firstFlex])->getImage();
                    listFlexAlly1[flexFrame]->setPixmap(allyBotImage);
                    listFlexAlly1[flexFrame]->setScaledContents(true);

                    QPixmap allySupImage;
                    allySupImage = this->support.vChampion(ally->getSupport())->getImage();
                    listFlexAlly2[flexFrame]->setPixmap(allySupImage);
                    listFlexAlly2[flexFrame]->setScaledContents(true);

                    QPixmap ennemyBotImage;
                    ennemyBotImage = this->bottom.vChampion(ennemyFlexBottomName[secondFlex])->getImage();
                    listFlexEnnemy1[flexFrame]->setPixmap(ennemyBotImage);
                    listFlexEnnemy1[flexFrame]->setScaledContents(true);

                    QPixmap ennemySupImage;
                    ennemySupImage = this->support.vChampion(ennemy->getSupport())->getImage();
                    listFlexEnnemy2[flexFrame]->setPixmap(ennemySupImage);
                    listFlexEnnemy2[flexFrame]->setScaledContents(true);


                    if (botScore < 1)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est perdant");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(136,0,0)");
                    }
                    else if (botScore < 4)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est défavorable");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(204,34,51)");
                    }
                    else if (topScore == 4)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est neutre");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(221,119,51)");
                    }
                    else if (topScore < 8)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est favorable");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(17,187,102)");
                    }
                    else
                    {
                        listFlexResult[flexFrame]->setText("Le match up est gagnant");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(17,102,0)");
                    }

                    std::cout << "Potential match up botlane : " << allyFlexBottomName[firstFlex] << " And " << ally->getSupport() << " VS " << ennemyFlexBottomName[secondFlex] << " And " << ennemy->getSupport() << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                    flexFrame++;
                }
            }
        }

        // Case when the support has flex
        else if ((!flexSupportScore.empty()) && (flexBottomScore.empty()))
        {
            // Loop through the ally bottom flex
            for (unsigned int firstFlex = 0; firstFlex < allyFlexSupportName.size(); firstFlex++)
            {

                // Loop through the ennemy bottom flex
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexSupportName.size() && flexFrame < 10; secondFlex++)
                {

                    // Adapt the score of the bottom and the support as one single score for the bot
                    if (flexSupportScore[scoreLoop] == 3)
                    {
                        botScore = 1;
                    }
                    else if (flexSupportScore[scoreLoop] > 3)
                    {
                        botScore = 2;
                    }
                    else if (flexSupportScore[scoreLoop] == 1)
                    {
                        botScore = -1;
                    }
                    else if (flexSupportScore[scoreLoop] <= 0)
                    {
                        botScore = -2;
                    }

                    // Add both bottomScore and supportScore to the botScore to have a sum of the two lane
                    botScore = botScore + bottomScore + flexSupportScore[scoreLoop];

                    std::string stringScore;

                    listFlexFrame[flexFrame]->show();
                    // add a name to the score
                    botScore < 1 ? stringScore = "hard lost" : botScore < 4 ? stringScore = "lost" : botScore == 4 ? stringScore = "even" : botScore < 8 ? stringScore = "won" : stringScore = "hard won";

                    QPixmap allyBotImage;
                    allyBotImage = this->bottom.vChampion(ally->getBottom())->getImage();
                    listFlexAlly1[flexFrame]->setPixmap(allyBotImage);
                    listFlexAlly1[flexFrame]->setScaledContents(true);

                    QPixmap allySupImage;
                    allySupImage = this->support.vChampion(allyFlexSupportName[firstFlex])->getImage();
                    listFlexAlly2[flexFrame]->setPixmap(allySupImage);
                    listFlexAlly2[flexFrame]->setScaledContents(true);

                    QPixmap ennemyBotImage;
                    ennemyBotImage = this->bottom.vChampion(ennemy->getBottom())->getImage();
                    listFlexEnnemy1[flexFrame]->setPixmap(ennemyBotImage);
                    listFlexEnnemy1[flexFrame]->setScaledContents(true);

                    QPixmap ennemySupImage;
                    ennemySupImage = this->support.vChampion(ennemyFlexSupportName[secondFlex])->getImage();
                    listFlexEnnemy2[flexFrame]->setPixmap(ennemySupImage);
                    listFlexEnnemy2[flexFrame]->setScaledContents(true);

                    if (botScore < 1)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est perdant");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(136,0,0)");
                    }
                    else if (botScore < 4)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est défavorable");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(204,34,51)");
                    }
                    else if (topScore == 4)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est neutre");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(221,119,51)");
                    }
                    else if (topScore < 8)
                    {
                        listFlexResult[flexFrame]->setText("Le match up est favorable");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(17,187,102)");
                    }
                    else
                    {
                        listFlexResult[flexFrame]->setText("Le match up est gagnant");
                        listFlexResult[flexFrame]->setStyleSheet("background:rgb(17,102,0)");
                    }

                    std::cout << "Potential match up botlane : " << ally->getBottom() << " And " << allyFlexSupportName[firstFlex] << " VS " << ennemy->getBottom() << " And " << ennemyFlexSupportName[secondFlex] << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                    flexFrame++;
                }
            }
        }

        // Case when both has flex
        else
        {
            // Loop through the ally flex bottom
            for (unsigned int allyBottom = 0; allyBottom < allyFlexBottomName.size(); allyBottom++)
            {

                // Loop through the ennemy flex bottom
                for (unsigned int ennemyBottom = 0; ennemyBottom < ennemyFlexBottomName.size(); ennemyBottom++)
                {

                    // Loop through the ally flex support
                    for (unsigned int allySupport = 0; allySupport < allyFlexSupportName.size(); allySupport++)
                    {

                        // Loop through the ennemy flex support
                        for (unsigned int ennemySupport = 0; ennemySupport < ennemyFlexSupportName.size() && flexFrame < 10; ennemySupport++)
                        {
                            // Adapt the score of the bottom and the support as one single score for the bot
                            if (flexSupportScore[scoreLoopBis] == 3)
                            {
                                botScore = 1;
                            }
                            else if (flexSupportScore[scoreLoopBis] > 3)
                            {
                                botScore = 2;
                            }
                            else if (flexSupportScore[scoreLoopBis] == 1)
                            {
                                botScore = -1;
                            }
                            else if (flexSupportScore[scoreLoopBis] <= 0)
                            {
                                botScore = -2;
                            }

                            // Add both bottomScore and supportScore to the botScore to have a sum of the two lane
                            botScore = botScore + flexBottomScore[scoreLoop] + flexSupportScore[scoreLoopBis];

                            std::string stringScore;

                            listFlexFrame[flexFrame]->show();
                            // add a name to the score
                            botScore < 1 ? stringScore = "hard lost" : botScore < 4 ? stringScore = "lost" : botScore == 4 ? stringScore = "even" : botScore < 8 ? stringScore = "won" : stringScore = "hard won";


                            QPixmap allyBotImage;
                            allyBotImage = this->bottom.vChampion(allyFlexBottomName[allyBottom])->getImage();
                            listFlexAlly1[flexFrame]->setPixmap(allyBotImage);
                            listFlexAlly1[flexFrame]->setScaledContents(true);

                            QPixmap allySupImage;
                            allySupImage = this->support.vChampion(allyFlexSupportName[allySupport])->getImage();
                            listFlexAlly2[flexFrame]->setPixmap(allySupImage);
                            listFlexAlly2[flexFrame]->setScaledContents(true);

                            QPixmap ennemyBotImage;
                            ennemyBotImage = this->bottom.vChampion(ennemyFlexBottomName[ennemyBottom])->getImage();
                            listFlexEnnemy1[flexFrame]->setPixmap(ennemyBotImage);
                            listFlexEnnemy1[flexFrame]->setScaledContents(true);

                            QPixmap ennemySupImage;
                            ennemySupImage = this->support.vChampion(ennemyFlexSupportName[ennemySupport])->getImage();
                            listFlexEnnemy2[flexFrame]->setPixmap(ennemySupImage);
                            listFlexEnnemy2[flexFrame]->setScaledContents(true);

                            if (botScore < 1)
                            {
                                listFlexResult[flexFrame]->setText("Le match up est perdant");
                                listFlexResult[flexFrame]->setStyleSheet("background:rgb(136,0,0)");
                            }
                            else if (botScore < 4)
                            {
                                listFlexResult[flexFrame]->setText("Le match up est défavorable");
                                listFlexResult[flexFrame]->setStyleSheet("background:rgb(204,34,51)");
                            }
                            else if (topScore == 4)
                            {
                                listFlexResult[flexFrame]->setText("Le match up est neutre");
                                listFlexResult[flexFrame]->setStyleSheet("background:rgb(221,119,51)");
                            }
                            else if (topScore < 8)
                            {
                                listFlexResult[flexFrame]->setText("Le match up est favorable");
                                listFlexResult[flexFrame]->setStyleSheet("background:rgb(17,187,102)");
                            }
                            else
                            {
                                listFlexResult[flexFrame]->setText("Le match up est gagnant");
                                listFlexResult[flexFrame]->setStyleSheet("background:rgb(17,102,0);");
                            }

                            std::cout << "Potential match up botlane : " << allyFlexBottomName[allyBottom] << " And " << allyFlexSupportName[allySupport] << " VS " << ennemyFlexBottomName[ennemyBottom] << " And " << ennemyFlexSupportName[ennemySupport] << " is " << botScore << std::endl;

                            // Add 1 turn to the loop
                            scoreLoopBis++;
                            flexFrame++;
                        }

                    }

                    // Add 1 turn to the loop
                    scoreLoop++;
                }
            }
        }

    }
}


// Slot fonctions
void DraftWindow::on_buttonSideChoiceBlue_clicked()
{
    this->error = false;
    setBlueSide(true);
    setList();
    Team blue("blue", "ally");
    this->blue = blue;
    Team red("red", "ennemy");
    this->red = red;
    ui->frame->show();
    ui->frame_2->hide();
    ui->displayDraftState->setText("Vous êtes côté bleu, sélectionnez votre premier bannissement");
    ui->displayDraftState->setStyleSheet("QLabel { background:rgb(68,136,238); color : white; }");
    windowAlgoBan(true);

}

void DraftWindow::on_buttonSideChoiceRed_clicked()
{
    this->error = false;
    setBlueSide(false);
    setList();
    Team blue("blue", "ennemy");
    this->blue = blue;
    Team red("red", "ally");
    this->red = red;
    ui->frame->show();
    ui->frame_2->hide();
    ui->displayDraftState->setText("Vous êtes côté rouge, sélectionnez le premier bannissement de l'équipe adverse");
    ui->displayDraftState->setStyleSheet("QLabel { background:rgb(234,71,76); color : white; }");
}


void DraftWindow::on_buttonListTop_clicked()
{
    ui->listChampionAvailable->clear();
    setSelectedLane(0);
    for (unsigned int i = 0; i < this->listTop.size(); i++)
    {
            ui->listChampionAvailable->addItem(QString::fromStdString(this->listTop[i]));
    }
}

void DraftWindow::on_buttonListJungle_clicked()
{
    ui->listChampionAvailable->clear();
    setSelectedLane(1);
    for (unsigned int i = 0; i < this->listJungle.size(); i++)
    {
            ui->listChampionAvailable->addItem(QString::fromStdString(this->listJungle[i]));
    }
}

void DraftWindow::on_buttonListMid_clicked()
{
    ui->listChampionAvailable->clear();
    setSelectedLane(2);
    for (unsigned int i = 0; i < this->listMid.size(); i++)
    {
            ui->listChampionAvailable->addItem(QString::fromStdString(this->listMid[i]));
    }
}

void DraftWindow::on_buttonListBottom_clicked()
{
    ui->listChampionAvailable->clear();
    setSelectedLane(3);
    for (unsigned int i = 0; i < this->listBottom.size(); i++)
    {
            ui->listChampionAvailable->addItem(QString::fromStdString(this->listBottom[i]));
    }
}

void DraftWindow::on_buttonListSupport_clicked()
{
    ui->listChampionAvailable->clear();
    setSelectedLane(4);
    for (unsigned int i = 0; i < this->listSupport.size(); i++)
    {
            ui->listChampionAvailable->addItem(QString::fromStdString(this->listSupport[i]));
    }
}


void DraftWindow::on_listChampionAvailable_itemClicked(QListWidgetItem *item)
{
    QPixmap selectedImage;
    setSelectedChampion(item->text().toStdString());
    if (this->selectedLane == 0)
    {
        selectedImage = this->top.vChampion(item->text().toStdString())->getImage();
    }
    else if (this->selectedLane == 1)
    {
        selectedImage = this->jungle.vChampion(item->text().toStdString())->getImage();
    }
    else if (this->selectedLane == 2)
    {
        selectedImage = this->mid.vChampion(item->text().toStdString())->getImage();
    }
    else if (this->selectedLane == 3)
    {
        selectedImage = this->bottom.vChampion(item->text().toStdString())->getImage();
    }
    else if (this->selectedLane == 4)
    {
        selectedImage = this->support.vChampion(item->text().toStdString())->getImage();
    }
    ui->displaySelectedChampion->setPixmap(selectedImage);
    ui->displaySelectedChampion->setScaledContents(true);
    ui->buttonValidateChampion->show();
}


void DraftWindow::on_buttonValidateChampion_clicked()
{
    QLabel* draftChoice[20] = {ui->displayBlueBan1, ui->displayRedBan1, ui->displayBlueBan2,
                               ui->displayRedBan2, ui->displayBlueBan3, ui->displayRedBan3,
                               ui->displayBluePick1, ui->displayRedPick1, ui->displayRedPick2,
                               ui->displayBluePick2, ui->displayBluePick3, ui->displayRedPick3,
                               ui->displayRedBan4, ui->displayBlueBan4, ui->displayRedBan5,
                               ui->displayBlueBan5, ui->displayRedPick4, ui->displayBluePick4,
                               ui->displayBluePick5, ui->displayRedPick5};
        draftChoice[this->draftPosition]->setPixmap(ui->displaySelectedChampion->pixmap());
        draftChoice[this->draftPosition]->setScaledContents(true);
        updateList();
    if (isBlueSide()) {
        draftBlue(this->draftPosition);
    }
    else
    {
        draftRed(this->draftPosition);
    }
    this->draftPosition++;
    if (this->error)
    {
        draftChoice[this->draftPosition]->clear();
    }
    this->error = false;
    ui->buttonValidateChampion->hide();
}


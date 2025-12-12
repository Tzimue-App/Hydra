#include "garbage.h"
#include "ui_draftwindow.h"
#include <QPixmap>
#include <iostream>
#include "qlistwidget.h"


DraftWindow::DraftWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::DraftWindow)
{
    ui->setupUi(this);

    this->draftPosition = 0;
}

DraftWindow::~DraftWindow()
{
    delete ui;
}

void DraftWindow::setDraftPosition(int i)
{
    this->draftPosition = i;
}

int DraftWindow::getDraftPosition()
{
    return this->draftPosition;
}

void DraftWindow::Draft()
{

}

void DraftWindow::on_pushButton_clicked()
{
QLabel* draftChoice[20] = {ui->BlueBan1, ui->RedBan1, ui->BlueBan2, ui->RedBan2, ui->BlueBan3, ui->RedBan3, ui->BluePick1, ui->RedPick1, ui->RedPick2, ui->BluePick2, ui->BluePick3, ui->RedPick3, ui->RedBan4, ui->BlueBan4, ui->RedBan5, ui->BlueBan5, ui->RedPick4, ui->BluePick4, ui->BluePick5, ui->RedPick5};

draftChoice[this->draftPosition]->setPixmap(ui->SelectChampion->pixmap());
draftChoice[this->draftPosition]->setScaledContents(true);
this->draftPosition = this->draftPosition + 1;
}


void DraftWindow::on_listWidget_itemClicked(QListWidgetItem *item)
{
    int index = ui->listWidget->row(item);
    switch (index)
    {
    case 0:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Ahri.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 1:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Alistar.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 2:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Amumu.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 3:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Aphelios.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 4:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Ashe.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 5:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Azir.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 6:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Bard.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 7:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Brand.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 8:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Caitlyn.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 9:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Cassiopeia.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 10:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Darius.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 11:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/DrMundo.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 12:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Ezreal.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 13:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Fiddlesticks.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 14:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Galio.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 15:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Gangplank.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 16:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Heimerdinger.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 17:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Jarvan.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 18:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Jax.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 19:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Jayce.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 20:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Jinx.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 21:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Kalista.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 22:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Karthus.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 23:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Kayle.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 24:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/KhaZix.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 25:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Lucian.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 26:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Lulu.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 27:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Malphite.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 28:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/MasterYi.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 29:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/MissFortune.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 30:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Nasus.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 31:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Neeko.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 32:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Nidalee.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 33:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Poppy.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 34:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Quinn.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 35:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Renekton.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 36:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Sejuani.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 37:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Sett.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 38:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Shaco.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 39:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Shen.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 40:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Singed.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 41:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Sona.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 42:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Syndra.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 43:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Taric.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 44:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Thresh.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 45:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Tristana.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 46:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Trundle.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 47:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Twitch.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 48:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Udyr.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 49:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Vayne.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 50:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Vi.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 51:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Wukong.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 52:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Yasuo.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 53:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Zilean.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
    case 54:
        {
            QPixmap pm("C:/Users/gaetan/Documents/Test/Images/Zyra.png");
            ui->SelectChampion->setPixmap(pm);
            ui->SelectChampion->setScaledContents(true);
            break;
        }
     default:
        {
            ui->SelectChampion->setText(ui->listWidget->currentItem()->text());
            break;
        }
    }
}


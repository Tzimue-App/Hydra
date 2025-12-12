#include "ClassChampion.h"
#include "qpixmap.h"

#include <iostream>

Champion::Champion(std::string name, int lane, int played, int meta, int otp, std::string link, std::string image)
{
    // Set the values already checked
    this->name = name;
    this->meta = meta;
    this->link = link;
    this->allyAvailable = true;
    this->ennemyAvailable = true;
    this->flex = false;
    this->blindPick = false;

    QString qImage = QString::fromStdString(image);
    QPixmap pixImage(qImage);
    this->image = pixImage;

    // Set if the champion is played by : ally, ennemy, both or none of the teams
    switch (played)
    {
    case 0:
        this->ally = false;
        this->ennemy = false;
        break;
    case 1:
        this->ally = true;
        this->ennemy = false;
        break;
    case 2:
        this->ally = false;
        this->ennemy = true;
        break;
    case 3:
        this->ally = true;
        this->ennemy = true;
        break;
    default:
        break;
    }

    // Set if the champion is an OTP for : ally, ennemy, both or none of the teams
    switch (otp)
    {
    case 0:
        this->allyOtp = false;
        this->ennemyOtp = false;
        break;
    case 1:
        this->allyOtp = true;
        this->ennemyOtp = false;
        break;
    case 2:
        this->allyOtp = false;
        this->ennemyOtp = true;
        break;
    case 3:
        this->allyOtp = true;
        this->ennemyOtp = true;
        break;
    default:
        break;
    }

    // Set the lane as a string after receiving a int
    switch (lane)
    {
    case 1:
        this->lane = "Top";
        break;
    case 2:
        this->lane = "Jungle";
        break;
    case 3:
        this->lane = "Mid";
        break;
    case 4:
        this->lane = "Bottom";
        break;
    case 5:
        this->lane = "Support";
        break;
    }
}

std::string Champion::getName()
{
    return this->name;
}

std::string Champion::getLane()
{
    return this->lane;
}

bool Champion::getAlly()
{
    return this->ally;
}

bool Champion::getEnnemy()
{
    return this->ennemy;
}

int Champion::getMeta()
{
    return this->meta;
}

bool Champion::getBlindPick()
{
    return this->blindPick;
}

bool Champion::getFlex()
{
    return this->flex;
}

bool Champion::getAllyOtp()
{
    return this->allyOtp;
}

bool Champion::getEnnemyOtp()
{
    return this->ennemyOtp;
}

bool Champion::getAllyAvailable()
{
    return this->allyAvailable;
}

bool Champion::getEnnemyAvailable()
{
    return this->ennemyAvailable;
}

std::string Champion::getLink()
{
    return this->link;
}

QPixmap Champion::getImage()
{
    return this->image;
}

void Champion::setName(std::string name)
{
    this->name = name;
}

void Champion::setLane(std::string lane)
{
    this->lane = lane;
}

void Champion::setAlly(bool ally)
{
    this->ally = ally;
}

void Champion::setEnnemy(bool ennemy)
{
    this->ennemy = ennemy;
}

void Champion::setMeta(int meta)
{
    this->meta = meta;
}

void Champion::setBlindPick(bool blindPick)
{
    this->blindPick = blindPick;
}

void Champion::setFlex(bool flex)
{
    this->flex = flex;
}

void Champion::setAllyOtp(bool otp)
{
    this->allyOtp = otp;
}


void Champion::setEnnemyOtp(bool otp)
{
    this->ennemyOtp = otp;
}

void Champion::setAllyAvailable(bool available)
{
    this->allyAvailable = available;
}

void Champion::setEnnemyAvailable(bool available)
{
    this->ennemyAvailable = available;
}

void Champion::setLink(std::string link)
{
    this->link = link;
}

void Champion::setImage(QPixmap image)
{
    this->image = image;
}

int Champion::AllyPlayedScore()
{

    // Initiate variable
    int score = 0;

    // If the player is playing the champion
    if (this->getAlly())
    {

        // If the players is an OTP on the champion
        if (this->getAllyOtp())
        {
            score = 2;
        }

        // If not
        else
        {
            score = 1;
        }
    }

    // If not
    else
    {
        score = 0;
    }

    // Return the score now calculated
    return score;
}


// See previous function AllyPlayedScore()
int Champion::EnnemyPlayedScore()
{
    int score = 0;
        if (this->getEnnemy())
        {
            if (this->getEnnemyOtp())
            {
                score = 2;
            }
            else
            {
                score = 1;
            }
        }
        else
        {
            score = 0;
        }
        return score;
}

void Champion::Content()
{
    std::cout << this->name << " " << this->lane << " Played by Allied : " << this->getAlly() << " Otp : " << this->getAllyOtp() << " Played by Ennemy : " << this->getEnnemy() << " Otp : " << this->getEnnemyOtp() << " Meta : " << this->getMeta() << std::endl;
}

void Champion::VSoftPushBack(std::string champ)
{

    //Put the name of a champion in the vector vSoftCounter
    this->vSoftCounter.push_back(champ);
}

void Champion::VSoftPopBack(std::string champ)
{

    // Loop through the vector vSoftCounter
    for (unsigned int i = 0; i < this->vSoftCounter.size(); i++)
    {

        // If the name that we are looking for is present in the vector, we remove it
        if (champ == this->vSoftCounter[i])
        {
            this->vSoftCounter.erase(this->vSoftCounter.begin() + i);
        }
    }
}

// See previous function VSoftPushBack()
void Champion::VHardPushBack(std::string champ)
{
    this->vHardCounter.push_back(champ);
}

// See previous function VSoftPopBack()
void Champion::VHardPopBack(std::string champ)
{
    for (unsigned int i = 0; i < this->vHardCounter.size(); i++)
    {
        if (champ == this->vHardCounter[i])
        {
            this->vHardCounter.erase(this->vHardCounter.begin() + i);
        }
    }
}

// See previous function VSoftPushBack()
void Champion::VBeSoftPushBack(std::string champ)
{
    this->vBeSoftCounter.push_back(champ);
}

// See previous function VSoftPopBack()
void Champion::VBeSoftPopBack(std::string champ)
{
    for (unsigned int i = 0; i < this->vBeSoftCounter.size(); i++)
    {
        if (champ == this->vBeSoftCounter[i])
        {
            this->vBeSoftCounter.erase(this->vBeSoftCounter.begin() + i);
        }
    }
}

// See previous function VSoftPushBack()
void Champion::VBeHardPushBack(std::string champ)
{
    this->vBeHardCounter.push_back(champ);
}

// See previous function VSoftPopBack()
void Champion::VBeHardPopBack(std::string champ)
{
    for (unsigned int i = 0; i < this->vBeHardCounter.size(); i++)
    {
        if (champ == this->vBeHardCounter[i])
        {
            this->vBeHardCounter.erase(this->vBeHardCounter.begin()+i);
        }
    }
}

std::vector<std::string> Champion::VBeSoft()
{
    return this->vBeSoftCounter;
}

std::vector<std::string> Champion::VBeHard()
{
    return this->vBeHardCounter;
}

std::vector<std::string> Champion::VSoft()
{
    return this->vSoftCounter;
}

std::vector<std::string> Champion::VHard()
{
    return this->vHardCounter;
}

void Champion::VClear()
{
    this->vBeSoftCounter.clear();
    this->vBeHardCounter.clear();
    this->vSoftCounter.clear();
    this->vHardCounter.clear();
}

void Champion::VContent()
{
    int i = 0;
    std::cout << this->name << " : " << std::endl;

    std::cout << "Is soft countered by : " << std::endl;

    for (unsigned int i = 0; i < this->vBeSoftCounter.size(); i++)
    {
        std::cout << this->vBeSoftCounter[i] << std::endl;
    }

    std::cout << "Is hard countered by : " << std::endl;

    for (i = 0; i < this->vBeHardCounter.size(); i++)
    {
        std::cout << this->vBeHardCounter[i] << std::endl;
    }

    std::cout << "Soft counters : " << std::endl;

    for (i = 0; i < this->vSoftCounter.size(); i++)
    {
        std::cout << this->vSoftCounter[i] << std::endl;
    }

    std::cout << "Hard counters : " << std::endl;

    for (i = 0; i < this->vHardCounter.size(); i++)
    {
        std::cout << this->vHardCounter[i] << std::endl;
    }
    std::cout << std::endl;
}

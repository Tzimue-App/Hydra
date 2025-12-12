#ifndef CLASSCHAMPION_H
#define CLASSCHAMPION_H

#include <string>
#include <vector>
#include <QObject>

#include "qpixmap.h"

class Champion
{
public:

    // Constructeur
    Champion(std::string, int, int, int, int, std::string, std::string);

    // Setter
    void setName(std::string);
    void setLane(std::string);
    void setAlly(bool);
    void setEnnemy(bool);
    void setMeta(int);
    void setBlindPick(bool);
    void setFlex(bool);
    void setAllyOtp(bool);
    void setEnnemyOtp(bool);
    void setAllyAvailable(bool);
    void setEnnemyAvailable(bool);
    void setLink(std::string);
    void setImage(QPixmap);

    //Getter
    std::string getName();
    std::string getLane();
    bool getAlly();
    bool getEnnemy();
    int getMeta();
    bool getBlindPick();
    bool getFlex();
    bool getAllyOtp();
    bool getEnnemyOtp();
    bool getAllyAvailable();
    bool getEnnemyAvailable();
    std::string getLink();
    QPixmap getImage();

    // Method
    // Method to calculate the playable score
    int AllyPlayedScore();
    int EnnemyPlayedScore();

    // Method to display a champion
    void Content();

    // Vector Method to add or remove a champion from a counter vector of a champion
    void VSoftPushBack(std::string);
    void VSoftPopBack(std::string);
    void VHardPushBack(std::string);
    void VHardPopBack(std::string);
    void VBeSoftPushBack(std::string);
    void VBeSoftPopBack(std::string);
    void VBeHardPushBack(std::string);
    void VBeHardPopBack(std::string);

    // Method to get a counter vector of a champion
    std::vector<std::string> VBeSoft();
    std::vector<std::string> VBeHard();
    std::vector<std::string> VSoft();
    std::vector<std::string> VHard();

    // Method to clear all the counter vectors of a champion
    void VClear();

    // Method to display all the counters of a champion
    void VContent();

private:
    std::string name;
    std::string lane;
    bool ally;
    bool ennemy;
    int meta;
    bool blindPick;
    bool flex;
    bool allyOtp;
    bool ennemyOtp;
    bool allyAvailable;
    bool ennemyAvailable;
    std::string link;
    QPixmap image;

    // Vector counters
    std::vector<std::string> vSoftCounter;
    std::vector<std::string> vHardCounter;
    std::vector<std::string> vBeSoftCounter;
    std::vector<std::string> vBeHardCounter;
};

#endif // CLASSCHAMPION_H


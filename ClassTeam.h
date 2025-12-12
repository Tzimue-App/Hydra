#ifndef CLASSTEAM_H
#define CLASSTEAM_H

#include "ClassChampionGen.h"

#include <string>

class Team
{

public :

    //Constructeur
    Team();
    Team(std::string, std::string);

    // Setter
    void setSide(std::string);
    void setPlayed(std::string);
    void setTop(std::string);
    void setJungle(std::string);
    void setMid(std::string);
    void setBottom(std::string);
    void setSupport(std::string);

    // Getter
    std::string getSide();
    std::string getPlayed();
    std::string getTop();
    std::string getJungle();
    std::string getMid();
    std::string getBottom();
    std::string getSupport();

    // Method
    // Method to display the team
    void Content(ChampionGen* tab[], std::string*, std::string*, std::string*, std::string*, std::string*, Team*);

    // Update the flex vector
    void UpdateFlex(std::string*, std::string*, std::string*, std::string*, std::string*);

    // Vector method
    // Method to add the informations of a flew champion in the necessary vector (Name, lane, score)
    void vPushBack(std::string, std::string, int);

    // Method to remove the information of a specific champion the all the four vectors
    void vErase(int);

    // Method that return the name of a flex champion
    std::string getVName(int);

    // Methode that return the lane of a flex champion
    std::string getVLane(int);

    // Methode that return the score of a flex Champion
    int getVScore(int);

    // Method that return the lane number of a flex champion
    int getVGenNb(int);

    // Method that return the size of the flex vectors
    int getVSize();

    // Method to update the score of a flex in a specific lane
    void UpdateScore(int, int);

private :

    // Side
    std::string side;

    // who play the team
    std::string played;

    // Lanes
    std::string top;
    std::string jungle;
    std::string mid;
    std::string bottom;
    std::string support;

    // Flex vectors
    std::vector<std::string> flexLane;
    std::vector<std::string> flexName;
    std::vector<int> flexGenNb;
    std::vector<int> flexScore;

};

#endif // CLASSTEAM_H

#ifndef CLASSCHAMPIONGEN_H
#define CLASSCHAMPIONGEN_H

#include <vector>
#include "ClassChampion.h"

class ChampionGen
{
public:
    // Constructor
    ChampionGen();
    ChampionGen(std::string, std::string);

    // Setter
    void setLane(std::string);
    void setAllyAvailable(bool);
    void setEnnemyAvailable(bool);
    void setLink(std::string);

    // Getter
    std::string getLane();
    bool getAllyAvailable();
    bool getEnnemyAvailable();
    std::string getLink();
    std::vector<Champion> getVChamp();

    // Method
    // Method to add a champion in the vector
    void VPushBack(Champion);

    // Method to display all the champions inside the vector
    void vContent();

    // Method to return a pointer of a champion present in the vector
    Champion* vChampion(std::string);

    // Method to empty all the counters for all the champions present in the vector
    void ResetCounter();

    // Method to update the counters of a champion present in the vector
    void UpdateCounter(std::string);

    // Method to ban a champion in the draft
    void Ban(std::string);

    // Method to pick a champion in the draft
    std::string Pick(std::string);

private:
    std::string lane;
    bool allyAvailable;
    bool ennemyAvailable;
    std::string link;

    //vector
    std::vector<Champion> vChamp;
};

#endif // CLASSCHAMPIONGEN_H


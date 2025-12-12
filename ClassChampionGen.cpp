#include "ClassChampionGen.h"
#include "ClassChampion.h"

#include <iostream>

ChampionGen::ChampionGen()
{

}
ChampionGen::ChampionGen(std::string lane, std::string link)
{
    this->lane = lane;
    this->link = link;
    this->allyAvailable = true;
    this->ennemyAvailable = true;
}

void ChampionGen::setLane(std::string lane)
{
    this->lane = lane;
}

void ChampionGen::setAllyAvailable(bool available)
{
    this->allyAvailable = available;
}

void ChampionGen::setEnnemyAvailable(bool available)
{
    this->ennemyAvailable = available;
}

void ChampionGen::setLink(std::string link)
{
    this->link = link;
}

std::string ChampionGen::getLane()
{
    return this->lane;
}

bool ChampionGen::getAllyAvailable()
{
    return this->allyAvailable;
}

bool ChampionGen::getEnnemyAvailable()
{
    return this->ennemyAvailable;
}

std::string ChampionGen::getLink()
{
    return this->link;
}

std::vector<Champion> ChampionGen::getVChamp()
{
    return this->vChamp;
}

void ChampionGen::VPushBack(Champion champ)
{
    this->vChamp.push_back(champ);
}

void ChampionGen::vContent()
{
    // ForLoop set up on the size of the vector @vChamp
    for (unsigned int i = 0; i < this->vChamp.size(); i++)
    {
        // Calling the Content() method of the object inside the vector
        this->vChamp[i].Content();
    }
}

Champion* ChampionGen::vChampion(std::string name)
{
    // Initiate variable
    unsigned int i;

    // Loop through the vector
    for (i = 0; i < this->vChamp.size(); i++)
    {
        // When we find the champion we need, stop the loop and return the champion.
        if (this->vChamp[i].getName() == name)
        {
            break;
        }

    };
    return &this->vChamp[i];
}

void ChampionGen::ResetCounter()
{

    // Loop through the vector
    for (unsigned int i = 0; i < this->vChamp.size(); i++)
    {

        // Get a pointer of a champion in the vector and call the Clear() Method for this champion
        this->vChampion(this->getVChamp()[i].getName())->VClear();
    }
}

void ChampionGen::UpdateCounter(std::string championName)
{

    // Loop Through the vector
    for (unsigned int i = 0; i < this->vChamp.size(); i++)
    {

        // Remove a champion name in the counters vectors of a champions.
        this->vChampion(this->getVChamp()[i].getName())->VBeSoftPopBack(championName);
        this->vChampion(this->getVChamp()[i].getName())->VBeHardPopBack(championName);
        this->vChampion(this->getVChamp()[i].getName())->VSoftPopBack(championName);
        this->vChampion(this->getVChamp()[i].getName())->VHardPopBack(championName);
    }
}

void ChampionGen::Ban(std::string champ)
{

    // Loop through the vector.
    for (unsigned int i = 0; i < this->vChamp.size(); i++)
    {

        // Look to find a specific champion to ban
        if (this->vChamp[i].getName() == champ)
        {

            // Set the champion found as non available for both team
            this->vChampion(this->vChamp[i].getName())->setAllyAvailable(false);
            this->vChampion(this->vChamp[i].getName())->setEnnemyAvailable(false);

            // Update all the counters for this specific champion
            this->UpdateCounter(champ);
        }

    }
}

std::string ChampionGen::Pick(std::string champ)
{

    // Loop through the vector
    for (unsigned int i = 0; i < this->vChamp.size(); i++)
    {

        // Loop to find a specific champion to pick
        if (this->vChamp[i].getName() == champ)
        {

            // Return the lane of the champion when it has been found
            return this->lane;
        }

    }

    // If nothing has been found in this champion generator, we can return "none"
    return "none";
}

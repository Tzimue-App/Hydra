#include "ClassTeam.h"
#include "SerAlgo.h"

#include <iostream>

// Constructor

Team::Team()
{

}

Team::Team(std::string side, std::string played)
{
    this->side = side;
    this->played = played;
    this->top = "none";
    this->jungle = "none";
    this->mid = "none";
    this->bottom = "none";
    this->support = "none";
}

// Setters
void Team::setSide(std::string side)
{
    this->side = side;
}

void Team::setPlayed(std::string played)
{
    this->played = played;
}

void Team::setTop(std::string top)
{
    this->top = top;
}
void Team::setJungle(std::string jungle)
{
    this->jungle = jungle;
}
void Team::setMid(std::string mid)
{
    this->mid = mid;
}
void Team::setBottom(std::string bottom)
{
    this->bottom = bottom;
}
void Team::setSupport(std::string support)
{
    this->support = support;
}

// Getters
std::string Team::getSide()
{
    return this->side;
}

std::string Team::getPlayed()
{
    return this->played;
}

std::string Team::getTop()
{
    return this->top;
}
std::string Team::getJungle()
{
    return this->jungle;
}
std::string Team::getMid()
{
    return this->mid;
}
std::string Team::getBottom()
{
    return this->bottom;
}
std::string Team::getSupport()
{
    return this->support;
}

// Methods
void Team::Content(ChampionGen* tab[], std::string* top, std::string* jungle,
                   std::string* mid, std::string* bottom, std::string* support, Team* opponent)
{

    // Changing the control variable if the lane is already filled
    if (this->top != "none")
    {
        *top = "done";
    }

    if (this->jungle != "none")
    {
        *jungle = "done";
    }

    if (this->mid != "none")
    {
        *mid = "done";
    }

    if (this->bottom != "none")
    {
        *bottom = "done";
    }

    if (this->support != "none")
    {
        *support = "done";
    }

    // Update the flex vectors
    UpdateFlex(top, jungle, mid, bottom, support);
}

void Team::UpdateFlex(std::string* top, std::string* jungle, std::string* mid, std::string* bottom, std::string* support)
{

    // Initiate variables
    int lane = 0;
    int count = 0;
    std::string name;
    bool modif = true;

    // Loop until no modification has been done
    while (modif)
    {

        // Set modif as false it will be set as true if any modification has been done
        modif = false;

        // Loop through the vectors to delete the flex that aren't anymore
        for (unsigned int i = 0; i < this->flexLane.size(); i++)
        {

            // Save the name of the flex
            name = this->flexName[i];

            // Reset count at 0
            count = 0;

            // Save the lane of the flex
            lane = this->flexGenNb[i];

            // Loop to count how many iteration of a name exist in the vector
            for (unsigned int j = 0; j < this->flexName.size(); j++)
            {
                if (name == this->flexName[j])
                {
                    count++;
                }
            }

            // Check the lane. if it's already filled, we can erase this flex no longer needed
            switch (lane)
            {
            case 0:

                // if there is only one iteration of this name, it is not a flex anymore and it can be set on the lane
                if (count == 1)
                {
                    // Put the name of the champion in the team composition
                    this->top = this->flexName[i];

                    // Set that the top lane has been filed up
                    *top = "done";

                    // Modification has been done
                    modif = true;
                }

                // if the lane is filled up we can erase the flex
                if (this->top != "none")
                {
                    vErase(i);

                    // Modification has been done
                    modif = true;
                }
                break;
            case 1:
                if (count == 1)
                {
                    this->jungle = this->flexName[i];
                    *jungle = "done";
                    modif = true;
                }
                if (this->jungle != "none")
                {
                    vErase(i);
                    modif = true;
                }
                break;
            case 2:
                if (count == 1)
                {
                    this->mid = this->flexName[i];
                    *mid = "done";
                    modif = true;
                }
                if (this->mid != "none")
                {
                    vErase(i);
                    modif = true;
                }
                break;
            case 3:
                if (count == 1)
                {
                    this->bottom = this->flexName[i];
                    *bottom = "done";
                    modif = true;
                }
                if (this->bottom != "none")
                {
                    vErase(i);
                    modif = true;
                }
                break;
            case 4:
                if (count == 1)
                {
                    this->support = this->flexName[i];
                    *support = "done";
                    modif = true;
                }
                if (this->support != "none")
                {
                    vErase(i);
                    modif = true;
                }
                break;
            }
        }
    }

}

// Vector Methods
void Team::vPushBack(std::string name, std::string lane, int score)
{
    // Initiated the variable
    int genNb = 0;

    // Determined which generator the lane is associated with
    (lane == "Top" ? genNb = 0 : lane == "Jungle" ? genNb = 1 : lane == "Mid" ? genNb = 2 : lane == "Bottom" ? genNb = 3 : genNb = 4);

    // Push_back all the values in the vectors
    this->flexName.push_back(name);
    this->flexLane.push_back(lane);
    this->flexGenNb.push_back(genNb);
    this->flexScore.push_back(score);
}

void Team::vErase(int flex)
{

    // Erase the same position on each four vectors
    this->flexName.erase(this->flexName.begin() + flex);
    this->flexLane.erase(this->flexLane.begin() + flex);
    this->flexGenNb.erase(this->flexGenNb.begin() + flex);
    this->flexScore.erase(this->flexScore.begin() + flex);
}

std::string Team::getVName(int i)
{
    return this->flexName[i];
}

std::string Team::getVLane(int i )
{
    return this->flexLane[i];
}

int Team::getVScore(int i)
{
    return this->flexScore[i];
}
int Team::getVGenNb(int i)
{
    return this->flexGenNb[i];
}

int Team::getVSize()
{

    // Simple check to be sure that all the four vectors have the same size
    if ((this->flexGenNb.size() == this->flexScore.size()) && (this->flexName.size() == this->flexLane.size()))
    {
        // return the size of one vector
        return this->flexName.size();
    }
    else
    {
        std::cout << "error" << std::endl;
    }
}

void Team::UpdateScore(int pos, int score)
{
    this->flexScore[pos] = score;
}

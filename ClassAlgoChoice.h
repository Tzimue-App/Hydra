#ifndef CLASSALGOCHOICE_H
#define CLASSALGOCHOICE_H

#include <string>

class AlgoChoice
{

public :

    // Constructor
    AlgoChoice();
    AlgoChoice(std::string, std::string, bool, float);

    // Setter
    void setName(std::string);
    void setLane(std::string);
    void setFlex(bool);
    void setScore(float);

    // Getter
    std::string getName();
    std::string getLane();
    bool getFlex();
    float getScore();

    // Method


private :
    std::string name;
    std::string lane;
    bool flex;
    float score;
};

#endif // CLASSALGOCHOICE_H

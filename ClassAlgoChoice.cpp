#include "ClassAlgoChoice.h"

AlgoChoice::AlgoChoice()
{

}
AlgoChoice::AlgoChoice(std::string name, std::string lane, bool flex, float score)
{
    this->name = name;
    this->lane = lane;
    this->flex = flex;
    this->score = score;
}

void AlgoChoice::setName(std::string name)
{
    this->name = name;
}

void AlgoChoice::setLane(std::string lane)
{
    this->lane = lane;
}

void AlgoChoice::setFlex(bool flex)
{
    this->flex = flex;
}

void AlgoChoice::setScore(float score)
{
    this->score = score;
}

std::string AlgoChoice::getName()
{
    return this->name;
}

std::string AlgoChoice::getLane()
{
    return this->lane;
}

bool AlgoChoice::getFlex()
{
    return this->flex;
}

float AlgoChoice::getScore()
{
    return this->score;
}

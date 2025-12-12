#ifndef SERALGO_H
#define SERALGO_H

#include "ClassChampionGen.h"
#include "ClassTeam.h"
#include "ClassAlgoChoice.h"

// Algo.h
// Function to calculate the final score of a match up
int AlgoFinal(ChampionGen*, Champion*, Champion*);

// Algo.h
// Function to calculate the played score for the ban algorithme
int AlgoPlayedBan(bool, bool);

// Algo.h
// Function to calculate the counter score of a champion and dispatch all the champion name in the correct counter vector of a champion
void AlgoCounter(ChampionGen*);

// Algo.h
// Function to display all the counter and the score for a specific champion choosed by the ennemy team
void AlgoCounterPick(ChampionGen*, std::string, AlgoChoice* returnList[], int*, std::vector<ChampionGen *>);


// Algo.h
// Function to calculate and display the blin pick for the team that has it. if they are considered as good blind pick they will be flaged as.
void AlgoBlindPick(ChampionGen* gen[], Team*, Team*, AlgoChoice* returnList[], int*);


void AlgoBan(ChampionGen* gen[], Team*, Team*, AlgoChoice* returnList[], int*);

// Algo.h
// Calculate the flex score for a champion on a specific lane
int AlgoFlexScore(ChampionGen*, std::string, std::string, std::string);

#endif // SERALGO_H

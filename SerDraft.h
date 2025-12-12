#ifndef SERDRAFT_H
#define SERDRAFT_H

#include "ClassChampionGen.h"
#include "ClassTeam.h"

// SerDraft.h
// Test
// Content of the teams
void DraftTeamContent(ChampionGen* tab[], Team*, Team*);

// SerDraft.h
// Test
// Ban a specific champion for a specific team
void DraftBan(ChampionGen* tab[], std::string team);

// SerDraft.h
// Test
// Pick a specific champion for a specific team
void DraftPick(ChampionGen* tab[], Team*, Team*, std::string, bool*);

// SerDraft.h
// Test
// Calculate who need to be counter
void DraftCounterPick(ChampionGen* tab[], Team*, Team*);

// SerDraft.h
// Display the final result of a draft
void DraftFinal(ChampionGen* tab[], Team*, Team*);

// Initialization of all the data needed for the draft
void DraftInit(ChampionGen* tab[], Team*, std::string);

// Draft function as a red side team
void DraftRed(ChampionGen* tab[], Team*, Team*);

// Draft function as a blue side team
void DraftBlue(ChampionGen* tab[], Team*, Team*);

// Main draft function
void Draft(ChampionGen, ChampionGen, ChampionGen, ChampionGen, ChampionGen);

#endif // SERDRAFT_H

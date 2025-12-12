#ifndef SERAPP_H
#define SERAPP_H

#include "ClassChampionGen.h"
#include "SerSmallService.h"
#include "tinyxml2.h"

// SerApp.h
// Store one xml file in objetcs
void AppFileLoad(tinyxml2::XMLDocument*, ChampionGen*, int);

// SerApp.h
// Save the DB
void AppFileSave(tinyxml2::XMLDocument*, ChampionGen*[]);

// SerApp.h
// Update an xml file
void AppFileUpdate(tinyxml2::XMLDocument*, ChampionGen*, std::string, std::string, int, int, bool);

// SerApp.h
// Load the match up files for the UI
void AppMatchUpLoad(Champion*, Champion*, std::string*, std::string*);

// SerApp.h
// Update the match up file from the UI
void AppMatchUpUpdate(Champion*, Champion*, std::string, std::string, bool = false);

// SerApp.h
// Test
// Display all the counters for all the champion of a specific role
void AppCounterContent(ChampionGen*);

// SerApp.h
// Test
// Clear and recalculate the counter
void AppResetCounter(ChampionGen*);

// SerApp.h
// Display all the champion and give the possibility to modifiy some of them.
void AppChampionUpdate(ChampionGen* arrayChampionGen[]);

// SerApp.h
// Set for all champion if they are considered as flex
void AppFlex(ChampionGen* arrayChampionGen[]);

// SerApp.h
// Start the app by preparing all the xml file to be stored in objetcs
void AppStart(ChampionGen* arrayChampionGen[]);

// SerApp.h
// Close the application
void AppClose(ChampionGen* arrayChampionGen[], int);

#endif // SERAPP_H

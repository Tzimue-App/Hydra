#ifndef SERERROR_H
#define SERERROR_H

// SerError.h
// Error dispatcher
// 1 : Draft 2: XML 3: Champion 4: ChampionGen 5: Team 6: DB
void ErrorDispatcher(int, int);

// SerError.h
// Error related to the draft functions
void ErrorDraft(int);

// SerError.h
// Error related to the xml calls
void ErrorXml(int);

// SerError.h
// Error related to the Champion class
void ErrorChampion(int);

// SerError.h
// Error related to the Champion Generator class
void ErrorChampionGen(int);

// SerError.h
// Error related to the Team classe
void ErrorTeam(int);

// SerError.h
// Error related to the data base
void ErrorDataBase(int);

#endif // SERERROR_H

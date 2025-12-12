#ifndef SERSMALLSERVICE_H
#define SERSMALLSERVICE_H

#include <string>

// SerSmallService.h
// Function to change a string into a bool
bool StringToBool(std::string);

// SerSmallService.h
// Function to change a string into an int
int StringToInt(std::string);

// SerSmallService.h
// Function to change an int into a string
std::string IntToString(int);

// SerSmallService.h
// Function to change an xml const char* into an int
int XmlCharToInt(const char*);

#endif // SERSMALLSERVICE_H

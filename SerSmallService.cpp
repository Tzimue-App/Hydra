#include <iostream>
#include "SerSmallService.h"
#include <sstream>

bool StringToBool(std::string text)
{

    // Initiate variable
    bool boolean;

    // If the text is "true" then then it's true else it will be false
    boolean = (text == "true") ? true : false;

    // Return the boolean now initiated
    return boolean;
}

int StringToInt(std::string text)
{

    // Transform a string into an int with the function stoi()
    return stoi(text);
}

std::string IntToString(int nb)
{

    // Transform an int into a string with the function to_string()
    return std::to_string(nb);
}

int XmlCharToInt(const char* text)
{

    // Initiate variable from const char* to string
    std::string xmlString = text;

    // return the value transformed from string to int
    return stoi(xmlString);
}

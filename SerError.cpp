#include "SerError.h"

#include <string>
#include <iostream>

void ErrorDispatcher(int error, int code)
{
    switch (error)
    {
    case 1:
        ErrorDraft(code);
        break;
    case 2:
        ErrorXml(code);
        break;
    case 3:
        ErrorChampion(code);
        break;
    case 4:
        ErrorChampionGen(code);
        break;
    case 5:
        ErrorTeam(code);
        break;
    case 6:
        ErrorDataBase(code);
        break;
    default:
        std::cout << "Generic error please check manually" << std::endl;
        break;
    }
}

void ErrorDraft(int code)
{
    switch (code)
    {
    case 1:
        std::cout << "Error with the side choice" << std::endl;
        break;
    case 2:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 3:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 4:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 5:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 6:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 7:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 8:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 9:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 10:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 11:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 12:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 13:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 14:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 15:
        std::cout << "Not implemented yet" << std::endl;
        break;
    default:
        std::cout << "Generic error, please check manualy" << std::endl;
        break;
    }
}

void ErrorXml(int code)
{
    switch (code)
    {
    case 1:
        std::cout << "The file has not been proprely loaded" << std::endl;
        break;
    case 2:
        std::cout << "The file loaded is not correct" << std::endl;
        break;
    case 3:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 4:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 5:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 6:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 7:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 8:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 9:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 10:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 11:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 12:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 13:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 14:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 15:
        std::cout << "Not implemented yet" << std::endl;
        break;
    default:
        std::cout << "Generic error, please check manualy" << std::endl;
        break;
    }
}

void ErrorChampion(int code)
{
    switch (code)
    {
    case 1:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 2:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 3:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 4:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 5:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 6:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 7:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 8:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 9:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 10:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 11:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 12:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 13:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 14:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 15:
        std::cout << "Not implemented yet" << std::endl;
        break;
    default:
        std::cout << "Generic error, please check manualy" << std::endl;
        break;
    }
}

void ErrorChampionGen(int code)
{
    switch (code)
    {
    case 1:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 2:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 3:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 4:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 5:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 6:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 7:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 8:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 9:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 10:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 11:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 12:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 13:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 14:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 15:
        std::cout << "Not implemented yet" << std::endl;
        break;
    default:
        std::cout << "Generic error, please check manualy" << std::endl;
        break;
    }
}

void ErrorTeam(int code)
{
    switch (code)
    {
    case 1:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 2:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 3:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 4:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 5:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 6:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 7:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 8:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 9:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 10:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 11:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 12:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 13:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 14:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 15:
        std::cout << "Not implemented yet" << std::endl;
        break;
    default:
        std::cout << "Generic error, please check manualy" << std::endl;
        break;
    }
}

void ErrorDataBase(int code)
{
    switch (code)
    {
    case 1:
        std::cout << "The while used is empty" << std::endl;
        break;
    case 2:
        std::cout << "The file structure is incorrect" << std::endl;
        break;
    case 3:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 4:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 5:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 6:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 7:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 8:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 9:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 10:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 11:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 12:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 13:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 14:
        std::cout << "Not implemented yet" << std::endl;
        break;
    case 15:
        std::cout << "Not implemented yet" << std::endl;
        break;
    default:
        std::cout << "Generic error, please check manualy" << std::endl;
        break;
    }
}

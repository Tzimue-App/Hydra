#include "SerXml.h"
#include "SerError.h"
#include "iostream"

#include <string>


void XmlLoad(tinyxml2::XMLDocument * file, std::string link)
{

    // Initiate variable
    const char* fileAddres = link.c_str();

    // Store the result of the file loaded into an XML Error
    tinyxml2::XMLError eResult = file->LoadFile(fileAddres);

    // Check if the XML Error == to an XML_SUCESS
    if (eResult != tinyxml2::XML_SUCCESS)
    {

        // If not, dispatch an error 1 type 2
        ErrorDispatcher(2, 1);
    }
}

void XmlSave(tinyxml2::XMLDocument* file, std::string link)
{

    // Initiate variable
    const char* fileAddres = link.c_str();

    // Store the result of the file saved into an XML Error
    tinyxml2::XMLError eResult = file->SaveFile(fileAddres);

    // Check if the XML Error == to an XML_SUCESS
    if (eResult != tinyxml2::XML_SUCCESS)
    {

        // If not, dispatch an error NEED CHANGE type 2
        ErrorDispatcher(2, 1);
    }
}

std::string XmlAttributCheck(std::string fileValue, std::string expectedValue)
{

    // Check if the actual value is equals to the expected value
    if (fileValue == expectedValue)
    {

        // true : return the actual value
        return fileValue;
    }
    else
    {

        // false : Dispatch an Error 2 type 6
        ErrorDispatcher(6, 2);
    }
}

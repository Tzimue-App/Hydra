#ifndef SERXML_H
#define SERXML_H

#include "tinyxml2.h"

#include <string>


// SerXml.h
// Load an XML file
void XmlLoad(tinyxml2::XMLDocument*, std::string);

// SerXml.h
// Save an XML file
void XmlSave(tinyxml2::XMLDocument*, std::string);

// SerXml.h
// Check the node of the file and return the verified value
std::string XmlAttributCheck(std::string, std::string);

#endif // SERXML_H

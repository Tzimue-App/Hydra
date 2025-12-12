#include <iostream>

#include "SerApp.h"
#include "SerXml.h"
#include "ClassChampion.h"
#include "ClassChampionGen.h"
#include "SerSmallService.h"
#include "SerError.h"
#include "tinyxml2.h"
#include "SerAlgo.h"
#include "serimage.h"

void AppFileLoad(tinyxml2::XMLDocument * file, ChampionGen * genChamp, int lane)
{
    // Initiate variables
    std::string name;
    std::string link;
    std::string image;
    std::string value;
    int played = 0;
    int meta = 0;
    int otp = 0;
    // Initiate array
    std::string arrayNode[]{"name", "played", "otp", "meta", "link", "image"};
    // Initiate xml elements
    tinyxml2::XMLNode* fRoot = nullptr;
    tinyxml2::XMLElement* fLane = nullptr;
    tinyxml2::XMLElement* fChampion = nullptr;
    tinyxml2::XMLElement* fAttribut = nullptr;

    // Set on root
    fRoot = file->FirstChildElement("root");
    // Set on lane
    fLane = fRoot->FirstChildElement("lane");
    // Check if this is the right file
    if (fLane->GetText() != IntToString(lane))
    {
        ErrorDispatcher(2, 2);
    }
    // Set on the first champion
    fChampion = fLane->NextSiblingElement("champion");
    // Check if the file is not empty
    if (fChampion != nullptr)
    {
        // Loop on the whole file
        while (fChampion != nullptr)
        {
            // Set on the first attribute
            fAttribut = fChampion->FirstChildElement();
            // Loop for gathering data
            for (int i = 0; i < 6; i++)
            {
                // Gather the name of the attribut before checking it
                value = fAttribut->Name();
                XmlAttributCheck(value, arrayNode[i]);
                // Change the type of the attribute value in std::string
                value = fAttribut->GetText();
                // Follow the iteration
                switch (i)
                {
                case 0:
                    name = value;
                    break;
                case 1:
                    played = StringToInt(value);
                    break;
                case 2:
                    otp = StringToInt(value);
                    break;
                case 3:
                    meta = StringToInt(value);
                    break;
                case 4:
                    link = value;
                    break;
                case 5 :
                    image = value;
                    break;
                default:
                    ErrorDispatcher(6, 2);
                    break;
                }
                // Next Attribute
                fAttribut = fAttribut->NextSiblingElement();
            }
            // Object Champion creation
            Champion champion(name, lane, played, meta, otp, link, image);
            genChamp->VPushBack(champion);
            // Next Champion
            fChampion = fChampion->NextSiblingElement("champion");
        }
    }
    else
    {
        ErrorDispatcher(6, 1);
    }
}

void AppFileSave(tinyxml2::XMLDocument* file, ChampionGen* gen)
{

    // Initiate variable
    std::string champion;
    int played = 0;
    int otp = 0;
    int meta = 0;

    // Initiate XML elements
    tinyxml2::XMLNode* fRoot = nullptr;
    tinyxml2::XMLElement* fChampion = nullptr;


    // Loop through the all generator
    for (unsigned int i = 0; i < gen->getVChamp().size(); i++)
    {

        // Copy the current champion
        Champion Ochampion = gen->getVChamp()[i];

        // Gather the name of the champion
        champion = Ochampion.getName();

        // Set up the values by whom the champion is played
        // If ally team plays the champion
        if (Ochampion.getAlly())
        {

            // If the ennemy team plays also the champion
            if (Ochampion.getEnnemy())
            {
                played = 3;
            }

            // If only the ally team plays the champion
            else
            {
                played = 1;
            }
        }

        // If only the ennemy plays the champion
        else if (Ochampion.getEnnemy())
        {
            played = 2;
        }

        // If none of the teams are playing the champion
        else
        {
            played = 0;
        }

        // Set up the values whom is an otp
        // If ally team is an OTP of this champion
        if (Ochampion.getAllyOtp())
        {

            // If the ennemy team is an OTP of this champion
            if (Ochampion.getEnnemyOtp())
            {
                otp = 3;
            }

            // If only the ally team is an OTP of this champion
            else
            {
                otp = 1;
            }
        }

        // If only the ennemy is an OTP of this champion
        else if (Ochampion.getEnnemyOtp())
        {
            otp = 2;
        }

        // If none of the teams are an OTP of this champion
        else
        {
            otp = 0;
        }

        // Gather the meta of the champion
        meta = Ochampion.getMeta();

        // Set on root
        fRoot = file->FirstChildElement("root");

        // Set on first champion
        fChampion = fRoot->FirstChildElement("champion");

        // Loop through the file to find to right champion
        while (fChampion != nullptr)
        {

            // Check if we have the right champion
            if (champion == fChampion->FirstChildElement("name")->GetText())
            {

                // Change the value played if necessary
                if (IntToString(played) != fChampion->FirstChildElement("played")->GetText())
                {
                    fChampion->FirstChildElement("played")->SetText(played);
                }

                // Change the value otp if necessary
                if (IntToString(otp) != fChampion->FirstChildElement("otp")->GetText())
                {
                    fChampion->FirstChildElement("otp")->SetText(otp);
                }

                // Change the value meta if necessary
                if (IntToString(meta) != fChampion->FirstChildElement("meta")->GetText())
                {
                    fChampion->FirstChildElement("meta")->SetText(meta);
                }
            }

            // Next champion
            fChampion = fChampion->NextSiblingElement("champion");
        }

    }

    // Save the finished file
    XmlSave(file, gen->getLink());
}

void AppFileUpdate(tinyxml2::XMLDocument* file, ChampionGen* gen, std::string champion, std::string matchUp = "none",  int kill = 0, int prio = 0, bool modify = false)
{

    // Initiate xml elements
    tinyxml2::XMLNode* fRoot = nullptr;
    tinyxml2::XMLElement* fChampion = nullptr;

    if (!modify)
    {
        // Initiate variables
        std::string otherChampion;
        bool modify = false;

        // Initiate xml file for the other champion
        tinyxml2::XMLDocument otherFile;

        // Set on root for checking
        fRoot = file->FirstChildElement("root");

        // Set on first champion for checking
        fChampion = fRoot->FirstChildElement("champion");

        // Loop to display all the match up
        while (fChampion != nullptr)
        {

            // Display the match up
            std::cout << champion << " VS " << fChampion->FirstChildElement("name")->GetText() << std::endl;

            // Display the kill presure for the match up
            switch (XmlCharToInt(fChampion->FirstChildElement("kill")->GetText()))
            {
            case 0:
                std::cout << champion << " has the kill pressure" << std::endl;
                break;
            case 1:
                std::cout << champion << " has a neutral kill pressure" << std::endl;
                break;
            case 2:
                std::cout << champion << " doesn't have the kill pressure" << std::endl;
                break;
            default:
                break;
            }

            // Display the lane prio for the match up
            switch (XmlCharToInt(fChampion->FirstChildElement("prio")->GetText()))
            {
            case 0:
                std::cout << champion << " has the lane prio" << std::endl;
                break;
            case 1:
                std::cout << champion << " has a neutral lane prio" << std::endl;
                break;
            case 2:
                std::cout << champion << " doesn't have the lane prio" << std::endl;
                break;
            default:
                break;
            }

            // Next champion
            fChampion = fChampion->NextSiblingElement("champion");
        }

        // Display the match up that need to be changed
        std::cout << "Against which champion would you like to change the match up ?" << std::endl;
        std::getline(std::cin >> std::ws, otherChampion);

        // Display what need to be changed on the kill pressure
        std::cout << "Does " << champion << " has the kill pressure on " << otherChampion << " ?" << std::endl;
        std::cout << "0 : Yes" << std::endl;
        std::cout << "1 : Neutral" << std::endl;
        std::cout << "0 : No" << std::endl;
        std::cin >> kill;

        // Display what need to be changed on the lane prio
        std::cout << "Does " << champion << " has the lane prio on " << otherChampion << " ?" << std::endl;
        std::cout << "0 : Yes" << std::endl;
        std::cout << "1 : Neutral" << std::endl;
        std::cout << "0 : No" << std::endl;
        std::cin >> prio;

        // Reset on first champion for update
        fChampion = fRoot->FirstChildElement("champion");

        // Loop through the file
        while ((fChampion != nullptr) && (modify == false))
        {

            // Loop to modify the values of the match up
            if (fChampion->FirstChildElement("name")->GetText() == otherChampion)
            {

                // Modify the match up
                fChampion->FirstChildElement("kill")->SetText(kill);
                fChampion->FirstChildElement("prio")->SetText(prio);

                // Change the limit to stop the loop
                modify = true;
            }

            // Next champion
            fChampion = fChampion->NextSiblingElement("champion");
        }
        if (modify == false)
        {
            int error = 0;
            std::cout << "Error with modify" << std::endl;
        }

        // Save the first file now updated
        XmlSave(file, gen->vChampion(champion)->getLink());

        // Load the file for the other champion
        XmlLoad(&otherFile, gen->vChampion(otherChampion)->getLink());

        // Recall the fonction to update the file for otherChampion
        AppFileUpdate(&otherFile, gen, otherChampion, champion, kill, prio, modify);

    }
    else
    {

        // Correct the previous value for the file of otherChampion
        kill = 2 - kill;
        prio = 2 - prio;

        // Set on root for checking
        fRoot = file->FirstChildElement("root");

        // Set on first champion for checking
        fChampion = fRoot->FirstChildElement("champion");

        // Loop to recover the match up on this new file
        while ((fChampion != nullptr) && (modify == true))
        {
            if (fChampion->FirstChildElement("name")->GetText() == matchUp)
            {
                fChampion->FirstChildElement("kill")->SetText(kill);
                fChampion->FirstChildElement("prio")->SetText(prio);

                // Modify the limit to stop the loop
                modify = false;
            }
            // Next champion
            fChampion = fChampion->NextSiblingElement("champion");
        }

        // Save the second file now updated
        XmlSave(file, gen->vChampion(champion)->getLink());
    }

}

void AppMatchUpLoad(Champion* champTest, Champion* champCompare, std::string* kill, std::string* prio)
{

    tinyxml2::XMLDocument file;

    // Load the championconfig file
    XmlLoad(&file,champTest->getLink());
    bool found = false;

    tinyxml2::XMLNode* fRoot = nullptr;
    tinyxml2::XMLElement* fChampion = nullptr;

    // Set on root
    fRoot = file.FirstChildElement("root");

    // Set on first champion
    fChampion = fRoot->FirstChildElement("champion");

    // Loop through all the champion of the file
    while (fChampion != nullptr && !found) {
        // Check if we have the right champion comparaison
        if (fChampion->FirstChildElement("name")->GetText() == champCompare->getName()) {

            // Set the value for kill and prio
            *kill = fChampion->FirstChildElement("kill")->GetText();
            *prio = fChampion->FirstChildElement("prio")->GetText();

            // Change the value of found to stop the research
            found = true;
        }
        fChampion = fChampion->NextSiblingElement("champion");
    }

}

void AppMatchUpUpdate(Champion* testedChamp, Champion* comparedChamp, std::string kill, std::string prio, bool loop)
{
    tinyxml2::XMLDocument file;

    // Load the championconfig file
    XmlLoad(&file,testedChamp->getLink());
    bool found = false;

    tinyxml2::XMLNode* fRoot = nullptr;
    tinyxml2::XMLElement* fChampion = nullptr;

    // Set on root
    fRoot = file.FirstChildElement("root");

    // Set on first champion
    fChampion = fRoot->FirstChildElement("champion");

    // Loop through all the champion of the file
    while (fChampion != nullptr && !found) {
        // Check if we have the right champion comparaison
        if (fChampion->FirstChildElement("name")->GetText() == comparedChamp->getName()) {

            // Set the value for kill and prio
            fChampion->FirstChildElement("kill")->SetText(kill.c_str());
            fChampion->FirstChildElement("prio")->SetText(prio.c_str());

            // Change the value of found to stop the research
            found = true;
        }
        fChampion = fChampion->NextSiblingElement("champion");
    }
    if (kill == "2")
    {
        kill = "0";
    }
    else if (kill == "0")
    {
        kill = "2";
    }
    if (prio == "2")
    {
        prio = "0";
    }
    else if (prio == "0")
    {
        prio = "2";
    }
    XmlSave(&file, testedChamp->getLink());
    if (!loop)
    {
        AppMatchUpUpdate(comparedChamp, testedChamp, kill, prio, true);
    }
}

void AppCounterContent(ChampionGen* gen)
{

    // Loop through the vector of a specific champion generator
    for (unsigned int i = 0; i < gen->getVChamp().size(); i++)
    {

        // Display the content of all the counter vector of a specific champion
        gen->getVChamp()[i].VContent();
    }
}

void AppResetCounter(ChampionGen* gen)
{

    // Reset all the counter for a specific champion generator
    gen->ResetCounter();

    // Lauch the counter function
    AlgoCounter(gen);
}

void AppChampionUpdate(ChampionGen* arrayChampionGen[])
{

    // Inititate variables for all possibilities
    int choice = 0;
    int changedchoice = 0;
    int meta = 0;
    int lane = 0;
    std::string champion;
    bool play;
    bool otp;

    // Initiate XML elements
    tinyxml2::XMLDocument doc;

    // Loop for all the champion generators
    for (unsigned int i = 0; i < 5; i++)
    {
        // Loop for all the champion in the generator
        for (unsigned int j = 0; j < arrayChampionGen[i]->getVChamp().size(); j++)
        {
            arrayChampionGen[i]->getVChamp()[j].Content();
        }
    }

    // Loop until the user quit the menu
    while (choice != 10)
    {

        // Menu Display
        std::cout << " What do you want to do ?" << std::endl;
        std::cout << " 1 : Modify if your team play the champion." << std::endl;
        std::cout << " 2 : Modify if the ennemy team play the champion." << std::endl;
        std::cout << " 3 : Modify the meta of a champion." << std::endl;
        std::cout << " 4 : Modify a match up" << std::endl;
        std::cout << " 10 : Quit the menu." << std::endl;
        std::cin >> choice;

        switch (choice)
        {
        case 1:

            // Display which champion need to be changed
            std::cout << "Which champion do you want to modify" << std::endl;
            std::getline(std::cin >> std::ws, champion);

            // Display which lane need to be changed
            std::cout << "Which lane do you want to modify" << std::endl;
            std::cout << " 0 : Top." << std::endl;
            std::cout << " 1 : Jungle." << std::endl;
            std::cout << " 2 : Mid." << std::endl;
            std::cout << " 3 : Bottom." << std::endl;
            std::cout << " 4 : Support." << std::endl;
            std::cin >> lane;

            // Display if the player plays the champion
            std::cout << "Does your player play the champion ?" << std::endl;
            std::cout << " 0 : Yes." << std::endl;
            std::cout << " 1 : No." << std::endl;
            std::cin >> changedchoice;

            // Set the boolean value as false or true
            (changedchoice == 0 ? play = true : play = false);

            // Modify the value for the specific champion
            arrayChampionGen[lane]->vChampion(champion)->setAlly(play);

            // Display if the player is an OTP
            std::cout << "Does your player is an OTP on the champion ?" << std::endl;
            std::cout << " 0 : Yes." << std::endl;
            std::cout << " 1 : No." << std::endl;
            std::cin >> changedchoice;

            // Set the boolean value as false or true
            (changedchoice == 0 ? otp = true : otp = false);

            // Modify the value for the specific champion
            arrayChampionGen[lane]->vChampion(champion)->setAllyOtp(otp);

            // Display the new values for the champion
            arrayChampionGen[lane]->vChampion(champion)->Content();

            // Reset the counters for all the champion present in the generator
            AppResetCounter(arrayChampionGen[lane]);
            break;
        case 2:

            // Display which champion need to be changed
            std::cout << "Which champion do you want to modify" << std::endl;
            std::getline(std::cin >> std::ws, champion);

            // Display which lane need to be changed
            std::cout << "Which lane do you want to modify" << std::endl;
            std::cout << " 0 : Top." << std::endl;
            std::cout << " 1 : Jungle." << std::endl;
            std::cout << " 2 : Mid." << std::endl;
            std::cout << " 3 : Bottom." << std::endl;
            std::cout << " 4 : Support." << std::endl;
            std::cin >> lane;

            // Display if the player plays the champion
            std::cout << "Does the ennemy player play the champion ?" << std::endl;
            std::cout << " 0 : Yes." << std::endl;
            std::cout << " 1 : No." << std::endl;
            std::cin >> changedchoice;

            // Set the boolean value as false or true
            (changedchoice == 0 ? play = true : play = false);

            // Modify the value for the specific champion
            arrayChampionGen[lane]->vChampion(champion)->setEnnemy(play);

            // Display if the player is an OTP
            std::cout << "Does the ennemy player is an OTP on the champion ?" << std::endl;
            std::cout << " 0 : Yes." << std::endl;
            std::cout << " 1 : No." << std::endl;
            std::cin >> changedchoice;

            // Set the boolean value as false or true
            (changedchoice == 0 ? otp = true : otp = false);

            // Modify the value for the specific champion
            arrayChampionGen[lane]->vChampion(champion)->setEnnemyOtp(otp);

            // Display the new values for the champion
            arrayChampionGen[lane]->vChampion(champion)->Content();

            // Reset the counters for all the champion present in the generator
            AppResetCounter(arrayChampionGen[lane]);
            break;
        case 3:

            // Display which champion need to be changed
            std::cout << "Which champion do you want to modify" << std::endl;
            std::getline(std::cin >> std::ws, champion);

            // Display which lane need to be changed
            std::cout << "Which lane do you want to modify" << std::endl;
            std::cout << " 0 : Top." << std::endl;
            std::cout << " 1 : Jungle." << std::endl;
            std::cout << " 2 : Mid." << std::endl;
            std::cout << " 3 : Bottom." << std::endl;
            std::cout << " 4 : Support." << std::endl;
            std::cin >> lane;

            // Display the options for the meta
            std::cout << " How meta is the champion ?" << std::endl;
            std::cout << " 0 : Bad." << std::endl;
            std::cout << " 1 : Normal." << std::endl;
            std::cout << " 2 : Meta." << std::endl;
            std::cout << " 3 : OP." << std::endl;
            std::cin >> meta;

            // Modify the value for the champion
            arrayChampionGen[lane]->vChampion(champion)->setMeta(meta);

            // Display the new value for the champion
            arrayChampionGen[lane]->vChampion(champion)->Content();
            break;
        case 4:

            // Display which champion need to be changed
            std::cout << "Which champion do you want to modify" << std::endl;
            std::getline(std::cin >> std::ws, champion);

            // Display which lane need to be changed
            std::cout << "Which lane do you want to modify" << std::endl;
            std::cout << " 0 : Top." << std::endl;
            std::cout << " 1 : Jungle." << std::endl;
            std::cout << " 2 : Mid." << std::endl;
            std::cout << " 3 : Bottom." << std::endl;
            std::cout << " 4 : Support." << std::endl;
            std::cin >> lane;

            // Load the xml file that needs to be modify
            XmlLoad(&doc, arrayChampionGen[lane]->vChampion(champion)->getLink());

            // Call the function to update a file
            AppFileUpdate(&doc, arrayChampionGen[lane], champion);

            // Reset the counters for all the champion present in the generator
            AppResetCounter(arrayChampionGen[lane]);
            break;
        case 10:
            std::cout << "You will quit the menu." << std::endl;
            break;
        default :
            std::cout << "Error" << std::endl;
            break;
        }

    }
}

void AppFlex(ChampionGen* arrayChampionGen[])
{

    // Loop through all the champion generator
    for (unsigned int i = 0; i < 4; i++)
    {

        // Loop through the whole vector of a specific generator
        for (unsigned int j = 0; j < arrayChampionGen[i]->getVChamp().size(); j++)
        {

            // Store a pointer of champion present in the vector
            Champion* pChampionTest = arrayChampionGen[i]->vChampion(arrayChampionGen[i]->getVChamp()[j].getName());

            // Switch on the champion generator
            switch (i)
            {
            case 0:

                // Loop through all the other generator not yet checked
                for (unsigned a = 1; a < 5; a++)
                {

                    // Loop through the whole vector of a specific generator
                    for (unsigned int b = 0; b < arrayChampionGen[a]->getVChamp().size(); b++)
                    {

                        // Store this new champion which need to be checked
                        Champion* pChampionresult = arrayChampionGen[a]->vChampion(arrayChampionGen[a]->getVChamp()[b].getName());
                        if (pChampionTest->getName() == pChampionresult->getName())
                        {

                            // If the two chanpions has the same name, they are flex and bot of them need to be flaged accordingly
                            pChampionTest->setFlex(true);
                            pChampionresult->setFlex(true);
                        }
                    }
                }
                break;
            case 1:
                for (unsigned c = 2; c < 5; c++)
                {
                    for (unsigned int d = 0; d < arrayChampionGen[c]->getVChamp().size(); d++)
                    {
                        Champion* pChampionresult = arrayChampionGen[c]->vChampion(arrayChampionGen[c]->getVChamp()[d].getName());
                        if (pChampionTest->getName() == pChampionresult->getName())
                        {
                            pChampionTest->setFlex(true);
                            pChampionresult->setFlex(true);
                        }
                    }
                }
                break;
            case 2:
                for (unsigned e = 3; e < 5; e++)
                {
                    for (unsigned int f = 0; f < arrayChampionGen[e]->getVChamp().size(); f++)
                    {
                        Champion* pChampionresult = arrayChampionGen[e]->vChampion(arrayChampionGen[e]->getVChamp()[f].getName());
                        if (pChampionTest->getName() == pChampionresult->getName())
                        {
                            pChampionTest->setFlex(true);
                            pChampionresult->setFlex(true);
                        }
                    }
                }
                break;
            case 3:
                for (unsigned k = 4; k < 5; k++)
                {
                    for (unsigned int l = 0; l < arrayChampionGen[k]->getVChamp().size(); l++)
                    {
                        Champion* pChampionresult = arrayChampionGen[k]->vChampion(arrayChampionGen[k]->getVChamp()[l].getName());
                        if (pChampionTest->getName() == pChampionresult->getName())
                        {
                            pChampionTest->setFlex(true);
                            pChampionresult->setFlex(true);
                        }
                    }
                }
                break;
            default:
                break;
            }
        }
    }
}

void AppStart(ChampionGen* arrayChampionGen[])
{
    // Initiate xml Docuements
    tinyxml2::XMLDocument doc;

    for (int i = 0; i < 5; i++)
    {

        // Load the championconfig file
        XmlLoad(&doc,arrayChampionGen[i]->getLink());

        // Load the DB for one role
        AppFileLoad(&doc, arrayChampionGen[i], i+1);

        // Calculate all the the counters of the db for one role
        AlgoCounter(arrayChampionGen[i]);

    }

    // Update all the champion by adding the flex bool to true when it's required
    AppFlex(arrayChampionGen);
}

void AppClose(ChampionGen* arrayChampionGen[], int choice)
{

    // When the user want to save the files
    if (choice == 1)
    {

        // Loop for the 5 generators
        for (unsigned int i = 0; i < 5; i++)
        {

            //Initiate the xml document
            tinyxml2::XMLDocument file;

            // Load the file of the generator
            XmlLoad(&file, arrayChampionGen[i]->getLink());

            // Save the generator in his file
            AppFileSave(&file, arrayChampionGen[i]);
        }
    }

    // When the user doesn't want to save the files
    else if (choice == 2)
    {

        // Last words before app closed
        std::cout << "The app will close" << std::endl;
    }

    // In case an other option is enter the function will stop and return to the menu
    else
    {
        std::cout << "The option enter isn't related to any possibiliies." << std::endl;
    }
}

#include "SerAlgo.h"
#include "ClassAlgoChoice.h"
#include "ClassChampionGen.h"
#include "ClassTeam.h"
#include "tinyxml2.h"
#include "SerXml.h"
#include "SerSmallService.h"

#include <vector>
#include <iostream>

int AlgoFinal(ChampionGen* gen, Champion* allyChampion, Champion* ennemyChampion)
{
    // Initiate variable
    std::string championName;

    int score = 0;

    // Initiate XML Docuement
    tinyxml2::XMLDocument file;

    // Initiate XML Element
    tinyxml2::XMLNode* fRoot = nullptr;
    tinyxml2::XMLElement* fChampion = nullptr;

    // Load the file
    XmlLoad(&file, ennemyChampion->getLink());

    // Set on root
    fRoot = file.FirstChildElement("root");

    // Set on first champion
    fChampion = fRoot->FirstChildElement("champion");

    // Loop through the file
    while (fChampion != nullptr)
    {

        // Store the name of the current champion in the file as a string
        championName = fChampion->FirstChildElement("name")->GetText();

        // Check if we have the ennemy champion in the ally champion file
        if (championName == allyChampion->getName())
        {

            // Calculate the score of the match up
            score = XmlCharToInt(fChampion->FirstChildElement("prio")->GetText()) + XmlCharToInt(fChampion->FirstChildElement("kill")->GetText()) + allyChampion->AllyPlayedScore() - ennemyChampion->EnnemyPlayedScore();

            return score;
        }

        // Next champion
        fChampion = fChampion->NextSiblingElement("champion");
    }
}

int AlgoPlayedBan(bool ally, bool ennemy)
{

    // Case ally is playing or is an OTP on this champion
    if (ally)
    {

        // Case Ennemy is not playing or is not an OTP on this champion
        if (!ennemy)
        {
            return -1;
        }
        else
        {
            return +1;
        }
    }

    // Case Ally is not playing or is not an OTP on this champion but ennemy is
    else if (ennemy)
    {
        return 2;
    }

    // Case none of the team is playing or is an OTP of this champion
    else
    {
        return 0;
    }
}

void AlgoCounter(ChampionGen* gen)
{
    // Initiate variables
    int score = 0;
    std::string champName;

    // Initiate XML Document
    tinyxml2::XMLDocument doc;

    // Initiate xml elements
    tinyxml2::XMLNode* fRoot = nullptr;
    tinyxml2::XMLElement* fChampion = nullptr;

    // Load the file with the match up
    for (unsigned int i = 0; i < gen->getVChamp().size(); i++)
    {
        // Gather the ally champion and store is as a pointer
        Champion* champAlly = gen->vChampion(gen->getVChamp()[i].getName());

        // Load the match up file of the ally champion
        XmlLoad(&doc, champAlly->getLink());

        // Set on root
        fRoot = doc.FirstChildElement("root");

        // Set on first champion
        fChampion = fRoot->FirstChildElement("champion");

        while (fChampion != nullptr)
        {

            // Changing the champ name from const char* to std::string
            champName = fChampion->FirstChildElement("name")->GetText();

            // Gather the ennemy champion and store it as a pointer
            Champion* champEnnemy = gen->vChampion(champName);

            // Score calculation
            //prio + kill pressure + does the ennemy play champEnnemy ? 1: 0 + does the ennemy is an OTP of champEnnemy ? 1 : 0 - does the ally play champAlly ? 1: 0 + does the ally is an OTP of champAlly ? 1 : 0
            score = XmlCharToInt(fChampion->FirstChildElement("prio")->GetText()) + XmlCharToInt(fChampion->FirstChildElement("kill")->GetText()) + champEnnemy->EnnemyPlayedScore() - champAlly->AllyPlayedScore();

            // Set the champion in the right vector related to the score
            // -2->0 : champAlly is a hard counter of champEnnemy
            if (score <= 0)
            {
                champEnnemy->VHardPushBack(gen->getVChamp()[i].getName());
            }

            // 1 : champAlly is a soft counter of champEnnemy
            else if (score == 1)
            {
                champEnnemy->VSoftPushBack(gen->getVChamp()[i].getName());
            }

            // 3: champAlly is soft countered by champEnnemy
            else if (score == 3)
            {
                champAlly->VBeSoftPushBack(champEnnemy->getName());
            }

            // 4->6 / champAlly is hard countered by champEnnemy
            else if (score >= 4)
            {
                champAlly->VBeHardPushBack(champEnnemy->getName());
            }

            // Next ennemy champion
            fChampion = fChampion->NextSiblingElement("champion");
        }
    }

}

void AlgoCounterPick(ChampionGen* gen, std::string champion, AlgoChoice * returnList[], int* amount, std::vector<ChampionGen *> genVector)
{
    // Initiate variables
    int score = 0;
    int min = -2;
    int max = 6;
    int limit = max;
    int display = 0;
    int loopKeep = 0;

    std::string champName;
    std::string link;

    Champion* champToCounter = nullptr;

    std::cout << "Is it a flex ?" << std::endl;
    if (gen == nullptr)
    {
        link = genVector[loopKeep]->vChampion(champion)->getLink();
        champToCounter = genVector[loopKeep]->vChampion(champion);
        std::cout << "Yes, link is " << link << std::endl;
    }
    else
    {
        link = gen->vChampion(champion)->getLink();
        champToCounter = gen->vChampion(champion);

        std::cout << "No, link is " << link << std::endl;
    }

    bool keepLoop  = true;

    // Initiate vector
    std::vector<AlgoChoice> vTemp;

    // Initiate Xml Docuement
    tinyxml2::XMLDocument file;

    // Initiate Xml elements
    tinyxml2::XMLNode* fRoot = nullptr;
    tinyxml2::XMLElement* fChampion = nullptr;
    std::cout << genVector.size() << std::endl;

    while (keepLoop)
    {
        std::cout << "into the loop" << std::endl;
        // Load the match up file of the champion
        XmlLoad(&file, link);

        // Set on root
        fRoot = file.FirstChildElement("root");

        // Set on first champion
        fChampion = fRoot->FirstChildElement("champion");

        // Loop through the whole file
        while (fChampion != nullptr)
        {
            std::cout << "into the file" << std::endl;

            // Changing the champ name from const char* to std::string
            champName = fChampion->FirstChildElement("name")->GetText();

            // Gather the ennemy champion and store it as a pointer
            Champion* counter = nullptr;

            std::cout << "Is it a flex ?" << std::endl;
            if (gen == nullptr)
            {
                counter = genVector[loopKeep]->vChampion(champName);
                std::cout << "Yes, link is " << link << std::endl;
            }
            else
            {
                counter = gen->vChampion(champName);

                std::cout << "No, link is " << link << std::endl;
            }

            if (counter->getAllyAvailable())
            {

                // Score calculation
                //prio + kill pressure + does the ennemy play champEnnemy ? 1: 0 + does the ennemy is an OTP of champEnnemy ? 1 : 0 - does the ally play champAlly ? 1: 0 + does the ally is an OTP of champAlly ? 1 : 0
                score = XmlCharToInt(fChampion->FirstChildElement("prio")->GetText()) + XmlCharToInt(fChampion->FirstChildElement("kill")->GetText()) + counter->AllyPlayedScore() - champToCounter->EnnemyPlayedScore();

                // Create a new counter with his score
                AlgoChoice newCounter(counter->getName(), counter->getLane(), counter->getFlex(), score);

                // Add this new counter to the vector
                vTemp.push_back(newCounter);

            }

            // Next champion
            fChampion = fChampion->NextSiblingElement("champion");
        }
        keepLoop = false;
        loopKeep++;
        if ((genVector.size()) != 0 && (loopKeep < genVector.size()))
        {
            link = genVector[loopKeep]->vChampion(champion)->getLink();
            keepLoop = true;

        }
    }

    std::cout << "List of counter for : " << champToCounter->getName() << std::endl;

    // Once all done, display the vector with all the counter
    // While the limit is not under -2 and less then 10 champions has been displayed
    while ((limit >= min) && (display <= 5))
    {

        // Loop through the temporary vector of Algochoice to check if they need to be displayed
        for (unsigned int i = 0; i < vTemp.size(); i++)
        {

            // If the current Algochoice has the same score as the current limit, we display it.
            if ((vTemp[i].getScore()) == limit && (display <= 5))
            {
                std::cout << vTemp[i].getName() << " With a score of : " << vTemp[i].getScore() << std::endl;
                returnList[display] = new AlgoChoice(vTemp[i]);

                // Once we have displayed a champion we can add 1 to the loop that can't go higher then 10
                display++;
                *amount = display;
            }
        }

        // All champion with the score of the limit have been displayed, we can now reduce the limit.
        limit--;
    }

    std::cout << std::endl;

}

void AlgoBlindPick(ChampionGen* gen[], Team* firstPick, Team* opponent, AlgoChoice * returnList[], int* amount)
{
    //Initiate variable
    bool champFlex = false;
    bool laneAvailable = true;

    int score = 0;
    int softCounter = 0;
    int hardCounter = 0;
    int iteration = 0;
    int scoretotal = 0;
    int min = 0;
    int max = 0;
    int display = 0;

    std::string opponentFlexName = "none";

    std::string firstPickComp[5]{ firstPick->getTop(), firstPick->getJungle(), firstPick->getMid(), firstPick->getBottom(), firstPick->getSupport() };
    std::string opponentComp[5]{ opponent->getTop(), opponent->getJungle(),opponent->getMid(), opponent->getBottom(), opponent->getSupport() };
    std::vector<std::string> opponentFlex;

    Champion* champ = nullptr;

    // Initiate vectors
    std::vector<Champion*> vFlex;
    std::vector<AlgoChoice> bestBlindPick;
    std::vector<AlgoChoice> blindPick;
    std::vector<AlgoChoice> vTemp;
    std::vector<int> vFirstPos;

    for (int i = 0; i < opponent->getVSize(); i++)
    {

        // If the flex name is different from the current one stored
        if (opponentFlexName != opponent->getVName(i))
        {

            // Push this new flex champ into the vector
            opponentFlex.push_back(opponent->getVName(i));

            // Change the name of the champion currently stored
            opponentFlexName = opponent->getVName(i);
        }

    }

    // Loop through all the generators
    for (unsigned int i = 0; i < 5; i++)
    {

        // Check if both teams have not a champion in the specific champion generator
        if ((firstPickComp[i] == "none") && (opponentComp[i] == "none"))
        {

            // Loop through the all vector for the specific champion generator
            for (unsigned int j = 0; j < gen[i]->getVChamp().size(); j++)
            {

                // Store the current champion tested in a pointer of champion
                champ = gen[i]->vChampion(gen[i]->getVChamp()[j].getName());

                // Check if the champion is a flex of the opponenent team
                bool flexOpp = false;

                // Loop through the flex name vector
                for (unsigned int oppFlex = 0; oppFlex < opponentFlex.size(); oppFlex++)
                {


                    // if the champion tested has the same name as one potential opponenent flex we don't check this champ
                    if (champ->getName() == opponentFlex[oppFlex])
                    {
                        flexOpp = true;
                    }
                }

                // reset blind pick as false in case it was previously true
                champ->setBlindPick(false);

                // Check if the champion is still available in the current draft
                if (((firstPick->getPlayed() == "ally") && (champ->getAllyAvailable())) || ((firstPick->getPlayed() == "ennemy")
                                                                                            && (champ->getEnnemyAvailable()))
                                                                                            && (!flexOpp))
                {

                    // Check if the current champion is a flex
                    if (champ->getFlex())
                    {

                        // Loop through all the champion generators
                        for (unsigned int f = 0; f < 5; f++)
                        {

                            // Check if the lane is different from the one we currently are
                            if (f != i)
                            {

                                // Store the lane avaibility depending on who has the first pick
                                (firstPick->getPlayed() == "ally" ? laneAvailable = gen[f]->getAllyAvailable() : laneAvailable = gen[f]->getEnnemyAvailable());

                                // Check if the current lane is available
                                if (laneAvailable)
                                {

                                    // Loop through the vector of the current champion generator
                                    for (unsigned int ff = 0; ff < gen[f]->getVChamp().size(); ff++)
                                    {

                                        // Check if we find the same name in the vector as the champion we're currenly testing
                                        if (gen[f]->vChampion(gen[f]->getVChamp()[ff].getName())->getName() == champ->getName())
                                        {

                                            // Store this new champion in the flex vector
                                            vFlex.push_back(gen[f]->vChampion(gen[f]->getVChamp()[ff].getName()));

                                            // Flag the fact that we found a real flex pick for this team
                                            champFlex = true;
                                        }
                                    }
                                }
                            }
                        }

                        // When we have a real flex pick we can add a bonus to the score
                        if (champFlex)
                        {
                            score++;
                        }

                        // Loop through the flex vector
                        for (unsigned int v = 0; (vFlex.size() != 0) && (v < vFlex.size()); v++)
                        {

                            // Check who has first pick
                            if (firstPick->getPlayed() == "ennemy")
                            {

                                // We add the played score and the champion meta of the flex champion to the score
                                score = score + vFlex[v]->EnnemyPlayedScore() + vFlex[v]->getMeta();
                            }
                            else
                            {
                                score = score + vFlex[v]->AllyPlayedScore() + vFlex[v]->getMeta();
                            }
                        }
                    }

                    // Now the flex part is done we add the value for the current champion
                    // Check who has the first pick again
                    if (firstPick->getPlayed() == "ennemy")
                    {

                        // We add the played score and the meta for the current champion but only for non flex play
                        score = score + champ->EnnemyPlayedScore() + champ->getMeta();

                        // We Store the size of a counter vector for the current champion
                        softCounter = champ->VSoft().size();
                        hardCounter = champ->VHard().size();
                    }
                    else
                    {
                        score = score + champ->AllyPlayedScore() + champ->getMeta();
                        softCounter = champ->VBeSoft().size();
                        hardCounter = champ->VBeHard().size();
                    }

                    // Switch on the soft counter size
                    switch (softCounter)
                    {
                    case 0:

                        // Curent champion doesn't have any soft counter
                        score = score + 2;

                        // Check if the champion has also no hard counter if yes we add a bonus to the score
                        if (hardCounter == 0)
                        {
                            score++;
                        }
                        break;
                    case 1:

                        // Current champion has one soft counter
                        score++;
                        break;
                    default:

                        // Current champion has more than one soft counter
                        score = score - softCounter;
                        break;
                    }

                    // Switch on the hard counter size
                    switch (hardCounter)
                    {
                    case 0:

                        // Current champion doesn't have any hard counter
                        score = score + 2;
                        break;
                    case 1:

                        // Current champion has one hard counter
                        score++;
                        break;
                    default:

                        // Current champion has more than one hard counter
                        score = score - hardCounter;
                        break;
                    }

                    // Create a new Algochoice with the value of the current champion
                    AlgoChoice newBlind(champ->getName(), champ->getLane(), champFlex, score);

                    // Store the new algochoice in a temporary vector
                    vTemp.push_back(newBlind);

                    // Reset the value for the next champion
                    softCounter = 0;
                    hardCounter = 0;
                    score = 0;
                    champFlex = false;
                    vFlex.clear();

                }
            }
        }
    }

    // Loop through the temporary vector to update the blind pick score for a flex champion
    for (unsigned int i = 0; i < vTemp.size(); i++)
    {

        // Look for flex champion
        if (vTemp[i].getFlex())
        {

            // Once we found one, we add an iteration of a flex
            iteration++;

            // Start initiate the same score for all the flex it will be the average of all the score
            scoretotal = scoretotal + vTemp[i].getScore();

            // We save the position of the flex champion in the temporary vector for further usage
            vFirstPos.push_back(i);

            // Loop again through the temporoary vector to find the same champion as before but on another lane
            for (unsigned int j = 0; j < vTemp.size(); j++)
            {
                if ((vTemp[j].getName() == vTemp[i].getName()) && ((vTemp[j].getLane() != vTemp[i].getLane())))
                {

                    // Once we found one we continue to add the score of this next champion to the total, a new iteration of this champion name and we save the position of this champion
                    iteration++;
                    scoretotal = scoretotal + vTemp[j].getScore();
                    vFirstPos.push_back(j);
                }
            }

            // Once the whole vector has been done we can now changing the score with the average of all the score for each champion present.
            for (unsigned int i = 0; i < vFirstPos.size(); i++)
            {
                vTemp[vFirstPos[i]].setScore((scoretotal / iteration));
            }

            // Reset Value for the next champion if necessary
            iteration = 0;
            scoretotal = 0;
            vFirstPos.clear();
        }
    }

    // Loop through the temporary vector to find the higher and the lower score to have be able to display all the champion in a descending order
    for (unsigned int i = 0; i < vTemp.size(); i++)
    {
        if (vTemp[i].getScore() < min)
        {
            // Min is initiate at 0 if the score is lower, min will take the score value
            min = vTemp[i].getScore();
        }
        else if (vTemp[i].getScore() > max)
        {
            // max is initiated at 0 if the score is higher, max will take the score value
            max = vTemp[i].getScore();
        }
    }

    // Loop through until max is lower then min which mean that no champion will be at this level. We also display only the first 10 champions
    while ((max >= min) && (display <= 9))
    {

        // Loop through the temporary vector
        for (unsigned int i = 0; i < vTemp.size(); i++)
        {

            // Check if the score of the current champion is the higest of the vector
            if ((vTemp[i].getScore() == max) && (display <= 9))
            {

                // Display of the current champion
                std::cout << "Blind Pick : " << vTemp[i].getName() << " Lane : " << vTemp[i].getLane() << " Score : " << vTemp[i].getScore() << std::endl;
                returnList[display] = new AlgoChoice(vTemp[i]);

                // Once we have displayed a champion we can add 1 to the loop that can't go higher then 10
                display++;
                *amount = display;

                // Check if the current champion as a score higher then 6
                if (vTemp[i].getScore() > 6)
                {

                    // Recover witch lane the current champion have
                    std::string currentLane = vTemp[i].getLane();

                    // Check if the lane of the current champion is "top"
                    if (currentLane == "Top")
                    {
                        // Recover a pointer of this champion on the top generator and set the blind pick as true
                        gen[0]->vChampion(vTemp[i].getName())->setBlindPick(true);
                    }
                    else if (currentLane == "Jungle")
                    {
                        gen[1]->vChampion(vTemp[i].getName())->setBlindPick(true);
                    }
                    else if (currentLane == "Mid")
                    {
                        gen[2]->vChampion(vTemp[i].getName())->setBlindPick(true);
                    }
                    else if (currentLane == "Bottom")
                    {
                        gen[3]->vChampion(vTemp[i].getName())->setBlindPick(true);
                    }
                    else if (currentLane == "Support")
                    {
                        gen[4]->vChampion(vTemp[i].getName())->setBlindPick(true);
                    }
                }
            }
        }

        // When all the champion with the score equals to max are done we can test with a lower score
        max--;
    }

}

void AlgoBan(ChampionGen* gen[], Team* firstPick, Team* opponent, AlgoChoice * returnList[], int* amount)
{
    //Initiate variable
    bool champFlex = false;

    int score = 0;
    int softCounter = 0;
    int hardCounter = 0;
    int temp = 0;
    int min = 0;
    int max = 0;
    int display = 0;

    std::string flexLane;
    std::string counter;
    std::string opponentFlexName = "none";

    std::string firstPickComp[5]{ firstPick->getTop(), firstPick->getJungle(), firstPick->getMid(), firstPick->getBottom(), firstPick->getSupport() };
    std::string opponentComp[5]{ opponent->getTop(), opponent->getJungle(),opponent->getMid(), opponent->getBottom(), opponent->getSupport() };
    std::vector<std::string> opponentFlex;

    Champion* champ = nullptr;
    Champion* blindChamp = nullptr;
    Champion* flexChamp = nullptr;

    // Initiate vector
    std::vector<Champion*> vFlex;
    std::vector <AlgoChoice> vBan;

    // Store potential flex champion for the ennemy team
    // Loop through the flex vector of the opponent team
    for (unsigned int i = 0; i < opponent->getVSize(); i++)
    {

        // If the flex name is different from the current one stored
        if (opponentFlexName != opponent->getVName(i))
        {

            // Push this new flex champ into the vector
            opponentFlex.push_back(opponent->getVName(i));
            // Change the name of the champion currently stored
            opponentFlexName = opponent->getVName(i);
        }
    }
    // Loop through all the champion generators
    for (unsigned int i = 0; i < 5; i++)
    {

        // Check if the opponent lane is not filled yet
        if (((firstPick->getPlayed() == "ally") && (opponentComp[i] == "none")) || ((firstPick->getPlayed() == "ennemy") && (firstPickComp[i] == "none")))
        {

            // Loop through the whole champion generator
            for (unsigned int j = 0; j < gen[i]->getVChamp().size(); j++)
            {

                // Store a pointer of the current champion
                champ = gen[i]->vChampion(gen[i]->getVChamp()[j].getName());

                // Check if the champion is a flex of the opponenent team
                bool flexOpp = false;

                // Loop through the flex name vector
                for (unsigned int oppFlex = 0; oppFlex < opponentFlex.size(); oppFlex++)
                {


                    // if the champion tested has the same name as one potential opponenent flex we don't check this champ
                    if (champ->getName() == opponentFlex[oppFlex])
                    {
                        flexOpp = true;
                    }
                }

                // Check if the current champion is still available in the draft for the ennemy team
                if ((champ->getEnnemyAvailable()) && (!flexOpp))
                {

                    // Check who has the next blind pick
                    if (firstPick->getPlayed() == "ennemy")
                    {
                        // We add a bonus to the current champion
                        score++;

                        // Check if the current champion is a blind pick
                        if (champ->getBlindPick())
                        {
                            score++;
                        }
                        else
                        {
                            score--;
                        }
                    }

                    // When the ally team as the first pick
                    else
                    {

                        // We store the current score
                        temp = score;

                        // Loop through the current champion generator
                        for (unsigned int a = 0; a < gen[i]->getVChamp().size(); a++)
                        {

                            // Check if the now tested champion is considered as a blind pick
                            if (gen[i]->vChampion(gen[i]->getVChamp()[a].getName())->getBlindPick())
                            {

                                // Store this now tested champion
                                blindChamp = gen[i]->vChampion(gen[i]->getVChamp()[a].getName());


                                // Check if the now tested champion that the ally team could take has any soft counter
                                if (blindChamp->VBeSoft().size() != 0)
                                {

                                    // Loop through the counters of the blind pick
                                    for (unsigned int b = 0; b < blindChamp->VBeSoft().size(); b++)
                                    {

                                        // Check if the champion that we test to ban is present in in the counters of the blind pick that the ally team could take
                                        if (blindChamp->VBeSoft()[b] == champ->getName())
                                        {
                                            score++;
                                        }
                                    }
                                }

                                // We do the same test for the hard counter
                                if (blindChamp->VBeHard().size() != 0)
                                {
                                    for (unsigned int c = 0; c < blindChamp->VBeHard().size(); c++)
                                    {
                                        if (blindChamp->VBeHard()[c] == champ->getName())
                                        {

                                            // We add 2 to the score if it's an hard counter
                                            score = score + 2;
                                        }
                                    }
                                }
                            }
                        }

                        // We check if the score moved, if not that mean the champion tested is not a counter of a potential first pick for the ally Team if than not worth to ban
                        if (temp == score)
                        {
                            score--;
                        }
                    }

                    // Check if this champion tested is a flex pick
                    if (champ->getFlex())
                    {

                        // Loop through all the champion generator to find another iteration of this flex
                        for (unsigned int f = 0; f < 5; f++)
                        {

                            // Check if this generator is still available for the ennemy team
                            if ((gen[f]->getEnnemyAvailable()) && (f != i))
                            {

                                // Loop through the current generator
                                for (unsigned int ff = 0; ff < gen[f]->getVChamp().size(); ff++)	{

                                    // Store this new tested champion
                                    flexChamp = gen[f]->vChampion(gen[f]->getVChamp()[ff].getName());

                                    // Check if this new flex champion as the same name and the lane is still available
                                    if (flexChamp->getName() == champ->getName())
                                    {
                                        vFlex.push_back(flexChamp);
                                    }
                                }
                            }
                        }

                        // Check if the flex vector is not empty
                        if (vFlex.size() != 0)
                        {

                            // Add a bonus
                            score++;

                            // Loop through the vector of recovered flex champion
                            for (unsigned int v = 0; v < vFlex.size(); v++)
                            {

                                // Add the meta score of the current flex champion
                                score = score + vFlex[v]->getMeta();

                                // Add the played score for this flex champion
                                score = score + AlgoPlayedBan(vFlex[v]->getAlly(), vFlex[v]->getEnnemy()) + AlgoPlayedBan(vFlex[v]->getAllyOtp(), vFlex[v]->getEnnemyOtp());
                            }
                        }
                    }

                    // Once all the flex check has been made we can add the meta of the champion
                    score = score + champ->getMeta();

                    // Once the meta has been add we can add the played score for the champion that we are testing the same way it was done with the flex champion
                    score = score + AlgoPlayedBan(champ->getAlly(), champ->getEnnemy()) + AlgoPlayedBan(champ->getAllyOtp(), champ->getEnnemyOtp());

                    // Get the name of the champion already pick if there is
                    firstPick->getPlayed() == "ally" ? counter = firstPickComp[i] : counter = opponentComp[i];

                    // Check if the ally team already picked a champion on this lane
                    if (counter == "none")
                    {

                        // Check if the ally team have soft counter for this champion
                        switch (champ->VSoft().size())
                        {
                        case 0:
                            softCounter++;
                            break;
                        default:
                            softCounter = softCounter - champ->VSoft().size();
                            break;
                        }

                        // Check if the ally theam have a hard counter for this champion
                        switch (champ->VHard().size())
                        {
                        case 0:
                            hardCounter = 2;
                            break;
                        default:
                            hardCounter = hardCounter - (champ->VHard().size() * 2);
                            break;
                        }

                        // Check if the ally team has no soft and no hard counter for this champion
                        if ((softCounter == 1) && (hardCounter == 2))
                        {

                            // We add a bonus to the score
                            score = score++;
                        }

                        // We add the soft counter score and hard counter score to the score
                        score = score + softCounter + hardCounter;
                    }

                    // If the ally team has already pick a champion on this lane
                    else
                        {

                        // Check if the champion is counter of the champion picked by ally team
                        for (unsigned int soft = 0; soft < gen[i]->vChampion(counter)->VBeSoft().size(); soft++)
                        {
                            if (gen[i]->vChampion(counter)->VBeSoft()[soft] == counter)
                            {
                                score++;
                            }
                        }

                        // Same for hard counter
                        // Check if the champion is counter of the champion picked by ally team
                        for (unsigned int soft = 0; soft < gen[i]->vChampion(counter)->VBeHard().size(); soft++)
                        {
                            if (gen[i]->vChampion(counter)->VBeHard()[soft] == counter)
                            {
                                score = score + 2;
                            }
                        }
                    }

                    // Create a new AlgoChoice with the value now calculated
                    AlgoChoice newBlind(champ->getName(), champ->getLane(), champFlex, score);

                    // Add this AlgoChoice to the vector for further display
                    vBan.push_back(newBlind);

                    // Reset values for next champion
                    score = 0;
                    softCounter = 0;
                    hardCounter = 0;
                    vFlex.clear();

                }
            }
        }
    }

    // Calculate what is the higher and lower score in the vector
    for (unsigned int banV = 0; banV < vBan.size(); banV++)
    {

        // Min is iniated at 0, if the score is lower min take the score value
        if (vBan[banV].getScore() < min)
        {
            min = vBan[banV].getScore();
        }

        // Max is iniated to 0, if the score is higher max will take the score value
        else if (vBan[banV].getScore() > max)
        {
            max = vBan[banV].getScore();
        }
    }

    // Display the vector with the 10 higest score champion
    while ((max >= min) && (display <= 9))
    {
        // Loop through the vector
        for (unsigned int j = 0; j < vBan.size(); j++)
        {
            // If the score of the champion is the higest possible we display it
            if ((vBan[j].getScore() == max) && (display <= 9))
            {
                std::cout << "Ban : " << vBan[j].getName() << " Lane : " << vBan[j].getLane() << " Score : " << vBan[j].getScore() << std::endl;
                returnList[display] = new AlgoChoice(vBan[j]);

                // Once a champion is displayed we can add 1 to the count
                display++;
                *amount = display;
            }
        }

        // Once all the champion with the higest score are displayed we can lower the higest score by one and start over
        max--;
    }
}

int AlgoFlexScore(ChampionGen* gen, std::string team, std::string flexName, std::string opponent)
{
    // Initiate score
    int score = 0;

    // Initiate a pointer of the flex champion
    Champion* flexChampion = gen->vChampion(flexName);

    // The algo is diff�rent depending on wich team is present this flex pick
    if (team == "ally")
    {

        // add the ally played score to the score
        score = score + flexChampion->AllyPlayedScore();

        // Check if the opponent has already pick a champion for the same lane as the flex pick
        if (opponent != "none")
        {

            // Store the opponent champion
            Champion* oppChampion = gen->vChampion(opponent);

            // Loop to see if the opponent champion is a soft counter of the flex
            for (unsigned int beSoftI = 0; beSoftI < flexChampion->VBeSoft().size(); beSoftI++)
            {

                // Check if the name of the opponent champion match one of the soft counter of the flex
                if (oppChampion->getName() == flexChampion->VBeSoft()[beSoftI])
                {

                    // If yes we remove 1 to the score;
                    score = score - 1;
                }
            }

            // Loop to see if the opponent champion is a hard counter of the flex
            for (unsigned int beHardI = 0; beHardI < flexChampion->VBeHard().size(); beHardI++)
            {

                // Check if the name of the opponent champion match one of the soft counter of the flex
                if (oppChampion->getName() == flexChampion->VBeHard()[beHardI])
                {

                    // If yes we remove 2 to the score;
                    score = score - 2;
                }
            }

            // Loop to see if the flex champion is a soft counter of the opponent champion
            for (unsigned int softI = 0; softI < oppChampion->VSoft().size(); softI++)
            {
                // Check if the name of the opponent champion match one of the soft counter of the flex
                if (flexChampion->getName() == oppChampion->VSoft()[softI])
                {

                    // If yes we add 1 to the score;
                    score = score + 1;
                }
            }

            // Loop to see if the flex champion is a hard counter of the opponent champion
            for (unsigned int hardI = 0; hardI < oppChampion->VHard().size(); hardI++)
            {

                // Check if the name of the opponent champion match one of the soft counter of the flex
                if (flexChampion->getName() == oppChampion->VHard()[hardI])
                {

                    // If yes we add 2 to the score;
                    score = score + 2;
                }
            }
        }
        else
        {

            // check if the number of soft counter is = to 0. if yes we add 1 to the score if not we remove the number of soft counter to the score
            if (flexChampion->VBeSoft().size() == 0)
            {
                score = score + 1;
            }
            else
            {
                score = score - flexChampion->VBeSoft().size();
            }

            // check if the number of  hard counter is = to 0. if yes we add 1 to the score if not we remove the number of soft counter to the score
            if (flexChampion->VBeHard().size() == 0)
            {
                score = score + 1;
            }
            else
            {
                score = score - flexChampion->VBeHard().size();
            }
        }
    }
    else
    {
        score = flexChampion->EnnemyPlayedScore();

        if (opponent != "none")
        {
            Champion* oppChampion = gen->vChampion(opponent);

            for (unsigned int softI = 0; softI < flexChampion->VSoft().size(); softI++)
            {
                if (oppChampion->getName() == flexChampion->VSoft()[softI])
                {
                    score = score - 1;
                }
            }
            for (unsigned int hardI = 0; hardI < flexChampion->VHard().size(); hardI++)
            {
                if (oppChampion->getName() == flexChampion->VHard()[hardI])
                {
                    score = score - 2;
                }
            }
            for (unsigned int beSoftI = 0; beSoftI < oppChampion->VBeSoft().size(); beSoftI++)
            {
                if (flexChampion->getName() == oppChampion->VBeSoft()[beSoftI])
                {
                    score = score + 1;
                }
            }
            for (unsigned int beHardI = 0; beHardI < oppChampion->VBeHard().size(); beHardI++)
            {
                if (flexChampion->getName() == oppChampion->VBeHard()[beHardI])
                {
                    score = score + 2;
                }
            }
        }
        else
        {
            if (flexChampion->VSoft().size() == 0)
            {
                score = score + 1;
            }
            else
            {
                score = score - flexChampion->VSoft().size();
            }
            if (flexChampion->VHard().size() == 0)
            {
                score = score + 1;
            }
            else
            {
                score = score - flexChampion->VHard().size();
            }
        }
    }

    return score;
}

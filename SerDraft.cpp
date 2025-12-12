#include "SerDraft.h"
#include "SerError.h"
#include "SerSmallService.h"
#include "SerXml.h"
#include "ClassChampionGen.h"
#include "SerAlgo.h"
#include "ClassTeam.h"

#include <string>
#include <iostream>

void DraftTeamContent(ChampionGen* tab[], Team* ally, Team* ennemy)
{

    // Initiate control variables
    std::string top = "none";
    std::string jungle = "none";
    std::string mid = "none";
    std::string bottom = "none";
    std::string support = "none";

    std::cout << "Ally team : " << std::endl;

    // Display the content of the ally team
    ally->Content(tab, &top, &jungle, &mid, &bottom, &support, ennemy);

    std::cout << std::endl;

    // if the control variable changed in done this mean the lane is filled
    if (top == "done")
    {

        // Changing the genrator of the lane to not available for the ally team
        tab[0]->setAllyAvailable(false);

        // Set the champion non available for both team
        tab[0]->vChampion(ally->getTop())->setAllyAvailable(false);
        tab[0]->vChampion(ally->getTop())->setEnnemyAvailable(false);

        // Reset the control variabble for further usage
        top = "none";
    }
    if (jungle == "done")
    {
        tab[1]->setAllyAvailable(false);
        tab[1]->vChampion(ally->getJungle())->setAllyAvailable(false);
        tab[1]->vChampion(ally->getJungle())->setEnnemyAvailable(false);
        jungle = "none";
    }
    if (mid == "done")
    {
        tab[2]->setAllyAvailable(false);
        tab[2]->vChampion(ally->getMid())->setAllyAvailable(false);
        tab[2]->vChampion(ally->getMid())->setEnnemyAvailable(false);
        mid = "none";
    }
    if (bottom == "done")
    {
        tab[3]->setAllyAvailable(false);
        tab[3]->vChampion(ally->getBottom())->setAllyAvailable(false);
        tab[3]->vChampion(ally->getBottom())->setEnnemyAvailable(false);
        bottom = "none";
    }
    if (support == "done")
    {
        tab[4]->setAllyAvailable(false);
        tab[4]->vChampion(ally->getSupport())->setAllyAvailable(false);
        tab[4]->vChampion(ally->getSupport())->setEnnemyAvailable(false);
        support = "none";
    }


    std::cout << " Ennemy team : " << std::endl;
    ennemy->Content(tab, &top, &jungle, &mid, &bottom, &support, ally);

    std::cout << std::endl;

    if (top == "done")
    {
        tab[0]->setEnnemyAvailable(false);
        tab[0]->vChampion(ennemy->getTop())->setAllyAvailable(false);
        tab[0]->vChampion(ennemy->getTop())->setEnnemyAvailable(false);
        top = "none";
    }
    if (jungle == "done")
    {
        tab[1]->setEnnemyAvailable(false);
        tab[1]->vChampion(ennemy->getJungle())->setAllyAvailable(false);
        tab[1]->vChampion(ennemy->getJungle())->setEnnemyAvailable(false);
        jungle = "none";
    }
    if (mid == "done")
    {
        tab[2]->setEnnemyAvailable(false);
        tab[2]->vChampion(ennemy->getMid())->setAllyAvailable(false);
        tab[2]->vChampion(ennemy->getMid())->setEnnemyAvailable(false);
        mid = "none";
    }
    if (bottom == "done")
    {
        tab[3]->setEnnemyAvailable(false);
        tab[3]->vChampion(ennemy->getBottom())->setAllyAvailable(false);
        tab[3]->vChampion(ennemy->getBottom())->setEnnemyAvailable(false);
        bottom = "none";
    }
    if (support == "done")
    {
        tab[4]->setEnnemyAvailable(false);
        tab[4]->vChampion(ennemy->getSupport())->setAllyAvailable(false);
        tab[4]->vChampion(ennemy->getSupport())->setEnnemyAvailable(false);
        support = "none";
    }
}

// Ban a champion for a specific team
void DraftBan(ChampionGen* tab[], std::string team)
{

    // Iniate variable
    std::string championName;

    // If the ally team is banning
    if (team == "ally")
    {

        // Display the message
        std::cout << "Which champion do you want to ban ? : " << std::endl;

        // Recover the response
        std::getline(std::cin >> std::ws, championName);

        // Loop through all the generators to ban the champion if present
        for (unsigned int i = 0; i < 5; i++)
        {
            tab[i]->Ban(championName);
        }
    }
    else
    {
        std::cout << "Which champion do the other team want to ban ? : " << std::endl;
        std::getline(std::cin >> std::ws, championName);
        for (unsigned int i = 0; i < 5; i++)
        {
            tab[i]->Ban(championName);
        }
    }
}

// Pick a champion for a specific team
void DraftPick(ChampionGen* tab[], Team* pickTeam, Team* oppTeam, std::string championName, bool* error)
{
    *error = false;
    std::string oppName;
    std::vector<int> championLane;

    if (pickTeam->getPlayed() == "ally")
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            if (tab[i]->getAllyAvailable() == true)
            {

                if (tab[i]->Pick(championName) != "none")
                {
                    championLane.push_back(i);
                }
            }
        }
        if (championLane.size() == 1)
        {
            tab[championLane[0]]->setAllyAvailable(false);
            switch (championLane[0])
            {
            case 0:
                pickTeam->setTop(championName);
                break;
            case 1 :
                pickTeam->setJungle(championName);
                break;
            case 2:
                pickTeam->setMid(championName);
                break;
            case 3:
                pickTeam->setBottom(championName);
                break;
            case 4:
                pickTeam->setSupport(championName);
                break;
            default:
                break;
            }
        }
        else if (championLane.size() == 0)
        {
            *error = true;
        }
        else
        {
            for (unsigned int f = 0; f < championLane.size(); f++)
            {
                switch (championLane[f])
                {
                case 0:
                    oppName = oppTeam->getTop();
                    break;
                case 1:
                    oppName = oppTeam->getJungle();
                    break;
                case 2:
                    oppName = oppTeam->getMid();
                    break;
                case 3:
                    oppName = oppTeam->getBottom();
                    break;
                case 4:
                    oppName = oppTeam->getSupport();
                    break;
                default:
                    break;
                }
                    pickTeam->vPushBack(championName, tab[championLane[f]]->getLane(), AlgoFlexScore(tab[championLane[f]], pickTeam->getPlayed(), championName, oppName));
            }
        }
    }
    else
    {
        for (unsigned int i = 0; i < 5; i++)
        {
            if (tab[i]->getEnnemyAvailable() == true)
            {

                if (tab[i]->Pick(championName) != "none")
                {
                    championLane.push_back(i);
                }
            }
        }

        if (championLane.size() == 1)
        {
            tab[championLane[0]]->setEnnemyAvailable(false);
            switch (championLane[0])
            {
            case 0:
                pickTeam->setTop(championName);
                break;
            case 1:
                pickTeam->setJungle(championName);
                break;
            case 2:
                pickTeam->setMid(championName);
                break;
            case 3:
                pickTeam->setBottom(championName);
                break;
            case 4:
                pickTeam->setSupport(championName);
                break;
            default:
                break;
            }
        }
        else if (championLane.size() == 0)
        {
            *error = true;
        }
        else
        {
            for (unsigned int f = 0; f < championLane.size(); f++)
            {
                switch (championLane[f])
                {
                case 0:
                    oppName = oppTeam->getTop();
                    break;
                case 1:
                    oppName = oppTeam->getJungle();
                    break;
                case 2:
                    oppName = oppTeam->getMid();
                    break;
                case 3:
                    oppName = oppTeam->getBottom();
                    break;
                case 4:
                    oppName = oppTeam->getSupport();
                    break;
                default:
                    break;
                }
                pickTeam->vPushBack(championName, tab[championLane[f]]->getLane(), AlgoFlexScore(tab[championLane[f]], pickTeam->getPlayed(), championName, oppName));
            }
        }
    }
}

void DraftCounterPick(ChampionGen* tab[], Team* ally, Team* ennemy)
{

    // Check if the ennemy team as already a Top lane while the ally team doesn't
    if ((ennemy->getTop() != "none") && (ally->getTop() == "none"))
    {
        // Display all the counter for the top laner that the ennemy has picked previously
    }

    // Do the same for all the order lanes
    if ((ennemy->getJungle() != "none") && (ally->getJungle() == "none"))
    {
    }

    if ((ennemy->getMid() != "none") && (ally->getMid() == "none"))
    {
    }

    if ((ennemy->getBottom() != "none") && (ally->getBottom() == "none"))
    {
    }

    if ((ennemy->getSupport() != "none") && (ally->getSupport() == "none"))
    {
    }

    // Check if the ennemy as flex champion
    if (ennemy->getVSize() != 0)
    {
        // Loop through the flex vector of the ennemy team
        for (unsigned int i = 0; i < ennemy->getVSize(); i++)
        {
        }
    }
}

void DraftFinal(ChampionGen* tab[], Team* ally, Team* ennemy)
{
    //Initiate variable
    int topScore = 0;
    int jungleScore = 0;
    int midScore = 0;
    int bottomScore = 0;
    int supportScore = 0;
    int botScore = 0;

    int* tabScore[5]{ &topScore, &jungleScore, &midScore, &bottomScore, &supportScore };
    std::string tabLane[5]{ "Top", "Jungle", "Mid", "Bottom", "Support" };

    Champion* allyChampion = nullptr;
    Champion* ennemyChampion = nullptr;

    std::vector<std::string> allyFlexTopName;
    std::vector<std::string> allyFlexJungleName;
    std::vector<std::string> allyFlexMidName;
    std::vector<std::string> allyFlexBottomName;
    std::vector<std::string> allyFlexSupportName;

    std::vector<std::string> ennemyFlexTopName;
    std::vector<std::string> ennemyFlexJungleName;
    std::vector<std::string> ennemyFlexMidName;
    std::vector<std::string> ennemyFlexBottomName;
    std::vector<std::string> ennemyFlexSupportName;

    std::vector<int> flexTopScore;
    std::vector<int> flexJungleScore;
    std::vector<int> flexMidScore;
    std::vector<int> flexBottomScore;
    std::vector<int> flexSupportScore;


    std::string allyLane[5]{ ally->getTop(), ally->getJungle(), ally->getMid(), ally->getBottom(), ally->getSupport() };
    std::string ennemyLane[5]{ ennemy->getTop(), ennemy->getJungle(), ennemy->getMid(), ennemy->getBottom(), ennemy->getSupport() };

    // Loop through all the generator
    for (unsigned int i = 0; i < 5; i++)
    {

        // Check if both team have lock a champion on this lane
        if ((allyLane[i] != "none") && (ennemyLane[i] != "none"))
        {

            // Store champion
            allyChampion = tab[i]->vChampion(allyLane[i]);
            ennemyChampion = tab[i]->vChampion(ennemyLane[i]);

            // Set the score depending on the lane
            *tabScore[i] = AlgoFinal(tab[i], allyChampion, ennemyChampion);
        }

        // When there are at least one flex in one of the teams
        else
        {

            // Check if only ally team has lock the lane
            if ((allyLane[i] != "none") && (ennemyLane[i] == "none"))
            {

                // Store the ally champion
                allyChampion = tab[i]->vChampion(allyLane[i]);

                // Use a different vector depending on the lane
                switch (i)
                {
                case 0:
                    allyFlexTopName.push_back(allyChampion->getName());
                    break;
                case 1:
                    allyFlexJungleName.push_back(allyChampion->getName());
                    break;
                case 2:
                    allyFlexMidName.push_back(allyChampion->getName());
                    break;
                case 3:
                    allyFlexBottomName.push_back(allyChampion->getName());
                    break;
                case 4:
                    allyFlexSupportName.push_back(allyChampion->getName());
                    break;
                default:
                    break;
                }

                // Loop through the vector of flex in the ennemy team
                for (unsigned int flexI = 0; flexI < ennemy->getVSize(); flexI++)
                {
                    if (ennemy->getVGenNb(flexI) == i)
                    {
                        // Store the current flex champion tested
                        ennemyChampion = tab[i]->vChampion(ennemy->getVName(flexI));

                        switch (i)
                        {
                        case 0:
                            ennemyFlexTopName.push_back(ennemyChampion->getName());
                            flexTopScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        case 1:
                            ennemyFlexJungleName.push_back(ennemyChampion->getName());
                            flexJungleScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        case 2:
                            ennemyFlexMidName.push_back(ennemyChampion->getName());
                            flexMidScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        case 3:
                            ennemyFlexBottomName.push_back(ennemyChampion->getName());
                            flexBottomScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        case 4:
                            ennemyFlexSupportName.push_back(ennemyChampion->getName());
                            flexSupportScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        default:
                            break;
                        }
                    }
                }
            }

            // Check if only the ennemy team has lock the lane
            else if ((ennemyLane[i] != "none") && (allyLane[i] == "none"))
            {
                // Store the current flex champion tested
                ennemyChampion = tab[i]->vChampion(ennemyLane[i]);

                switch (i)
                {
                case 0:
                    ennemyFlexTopName.push_back(ennemyChampion->getName());
                    break;
                case 1:
                    ennemyFlexJungleName.push_back(ennemyChampion->getName());
                    break;
                case 2:
                    ennemyFlexMidName.push_back(ennemyChampion->getName());
                    break;
                case 3:
                    ennemyFlexBottomName.push_back(ennemyChampion->getName());
                    break;
                case 4:
                    ennemyFlexSupportName.push_back(ennemyChampion->getName());
                    break;
                default:
                    break;
                }

                // Loop through the vector of flex in the ennemy team
                for (unsigned int flexI = 0; flexI < ally->getVSize(); flexI++)
                {
                    if (ennemy->getVGenNb(flexI) == i)
                    {
                        // Store the ally champion
                        allyChampion = tab[i]->vChampion(allyLane[i]);
                        // Use a different vector depending on the lane
                        switch (i)
                        {
                        case 0:
                            allyFlexTopName.push_back(allyChampion->getName());
                            flexTopScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        case 1:
                            allyFlexJungleName.push_back(allyChampion->getName());
                            flexJungleScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        case 2:
                            allyFlexMidName.push_back(allyChampion->getName());
                            flexMidScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        case 3:
                            allyFlexBottomName.push_back(allyChampion->getName());
                            flexBottomScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        case 4:
                            allyFlexSupportName.push_back(allyChampion->getName());
                            flexSupportScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                            break;
                        default:
                            break;
                        }
                    }
                }
            }

            // When none of the teams have lock the lane
            else
            {

                // Loop through the flex vector of the ally team
                for (unsigned int firstFlex = 0; firstFlex < ally->getVSize(); firstFlex++)

                    // Check if we have the right lane
                    if (ally->getVGenNb(firstFlex) == i)
                    {

                        // Store this champion
                        allyChampion = tab[i]->vChampion(ally->getVName(firstFlex));

                        // Use a different vector depending on the lane
                        switch (i)
                        {
                        case 0:
                            allyFlexTopName.push_back(allyChampion->getName());
                            break;
                        case 1:
                            allyFlexJungleName.push_back(allyChampion->getName());
                            break;
                        case 2:
                            allyFlexMidName.push_back(allyChampion->getName());
                            break;
                        case 3:
                            allyFlexBottomName.push_back(allyChampion->getName());
                            break;
                        case 4:
                            allyFlexSupportName.push_back(allyChampion->getName());
                            break;
                        default:
                            break;
                        }

                        // Loop throuugh the flex vector of the ennemy team
                        for (unsigned int secondFlex = 0; secondFlex < ennemy->getVSize(); secondFlex++)
                        {

                            // Check if we have the right lane
                            if (ennemy->getVGenNb(secondFlex) == i)
                            {

                                // Store this champion
                                ennemyChampion = tab[i]->vChampion(ennemy->getVName(secondFlex));

                                switch (i)
                                {
                                case 0:
                                    ennemyFlexTopName.push_back(ennemyChampion->getName());
                                    flexTopScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                                    break;
                                case 1:
                                    ennemyFlexJungleName.push_back(ennemyChampion->getName());
                                    flexJungleScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                                    break;
                                case 2:
                                    ennemyFlexMidName.push_back(ennemyChampion->getName());
                                    flexMidScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                                    break;
                                case 3:
                                    ennemyFlexBottomName.push_back(ennemyChampion->getName());
                                    flexBottomScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                                    break;
                                case 4:
                                    ennemyFlexSupportName.push_back(ennemyChampion->getName());
                                    flexSupportScore.push_back(AlgoFinal(tab[i], allyChampion, ennemyChampion));
                                    break;
                                default:
                                    break;
                                }

                            }
                        }
                    }
            }
        }
    }

    // Display the score of each non flex lane
    // Check if the flex vector is not empty
    if (flexTopScore.empty())
    {
        std::string stringScore;

        // add a name to the score
        topScore < 1 ? stringScore = "hard lost" : topScore == 1 ? stringScore = "lost" : topScore == 2 ? stringScore = "even" : topScore == 3 ? stringScore = "won" : stringScore = "hard won";

        // Display the normal match up
        std::cout << "the match up top " << ally->getTop() << " VS " << ennemy->getTop() << " is " << stringScore << std::endl;
    }
    else
    {
        int scoreLoop = 0;

        // Add extra check
        while (scoreLoop < flexTopScore.size())
        {
            // Loop thourgh the ally flex vector
            for (unsigned int firstFlex = 0; firstFlex < allyFlexTopName.size(); firstFlex++)
            {

                // Loop through the ennemy flex vector
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexTopName.size(); secondFlex++)
                {
                    std::string stringScore;

                    // add a name to the score
                    flexTopScore[scoreLoop] < 1 ? stringScore = "hard lost" : flexTopScore[scoreLoop] == 1 ? stringScore = "lost" : flexTopScore[scoreLoop] == 2 ? stringScore = "even" : flexTopScore[scoreLoop] == 3 ? stringScore = "won" : stringScore = "hard won";

                    // Display the match up
                    std::cout << "Potential Match up on the top lane : " << allyFlexTopName[firstFlex] << " VS " << ennemyFlexTopName[secondFlex] << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                }
            }
        }
    }
    if (flexJungleScore.empty())
    {
        std::string stringScore;

        // add a name to the score
        jungleScore < 1 ? stringScore = "hard lost" : jungleScore == 1 ? stringScore = "lost" : jungleScore == 2 ? stringScore = "even" : jungleScore == 3 ? stringScore = "won" : stringScore = "hard won";

        std::cout << "the match up jungle " << ally->getJungle() << " VS " << ennemy->getJungle() << " is " << stringScore << std::endl;
    }
    else
    {
        int scoreLoop = 0;

        // Add extra check
        while (scoreLoop < flexJungleScore.size())
        {
            // Loop thourgh the ally flex vector
            for (unsigned int firstFlex = 0; firstFlex < allyFlexJungleName.size(); firstFlex++)
            {

                // Loop through the ennemy flex vector
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexJungleName.size(); secondFlex++)
                {
                    std::string stringScore;

                    // add a name to the score
                    flexJungleScore[scoreLoop] < 1 ? stringScore = "hard lost" : flexJungleScore[scoreLoop] == 1 ? stringScore = "lost" : flexJungleScore[scoreLoop] == 2 ? stringScore = "even" : flexJungleScore[scoreLoop] == 3 ? stringScore = "won" : stringScore = "hard won";


                    // Display the match up
                    std::cout << "Potential Match up on the jungle lane : " << allyFlexJungleName[firstFlex] << " VS " << ennemyFlexJungleName[secondFlex] << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                }
            }
        }
    }
    if (flexMidScore.empty())
    {
        std::string stringScore;

        // add a name to the score
        midScore < 1 ? stringScore = "hard lost" : midScore == 1 ? stringScore = "lost" : midScore == 2 ? stringScore = "even" : midScore == 3 ? stringScore = "won" : stringScore = "hard won";

        std::cout << "the match up mid " << ally->getMid() << " VS " << ennemy->getMid() << " is " << stringScore << std::endl;
    }
    else
    {
        int scoreLoop = 0;

        // Add extra check
        while (scoreLoop < flexMidScore.size())
        {
            // Loop thourgh the ally flex vector
            for (unsigned int firstFlex = 0; firstFlex < allyFlexMidName.size(); firstFlex++)
            {

                // Loop through the ennemy flex vector
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexMidName.size(); secondFlex++)
                {
                    std::string stringScore;

                    // add a name to the score
                    flexMidScore[scoreLoop] < 1 ? stringScore = "hard lost" : flexMidScore[scoreLoop] == 1 ? stringScore = "lost" : flexMidScore[scoreLoop] == 2 ? stringScore = "even" : flexMidScore[scoreLoop] == 3 ? stringScore = "won" : stringScore = "hard won";


                    // Display the match up
                    std::cout << "Potential Match up on the mid lane : " << allyFlexMidName[firstFlex] << " VS " << ennemyFlexMidName[secondFlex] << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                }
            }
        }
    }

    // Case when the bot lane doesn't have flex
    if ((flexBottomScore.empty()) && (flexSupportScore.empty()))
    {

        // Adapt the score of the bottom and the support as one single score for the bot
        if (supportScore == 3)
        {
            botScore = 1;
        }
        else if (supportScore > 3)
        {
            botScore = 2;
        }
        else if (supportScore == 1)
        {
            botScore = -1;
        }
        else if (supportScore <= 0)
        {
            botScore = -2;
        }

        // Add both bottomScore and supportScore to the botScore to have a sum of the two lane
        botScore = botScore + bottomScore + supportScore;

        std::string stringScore;

        // add a name to the score
        botScore < 1 ? stringScore = "hard lost" : botScore < 4 ? stringScore = "lost" : botScore == 4 ? stringScore = "even" : botScore < 8 ? stringScore = "won" : stringScore = "hard won";


        std::cout << "the match up " << ally->getBottom() << " And " << ally->getSupport() << " VS " << ennemy->getBottom() << " And " << ennemy->getSupport() << " is " << stringScore << std::endl;
    }

    // Case when atleast one lane have one flex
    else
    {
        int scoreLoop = 0;
        int scoreLoopBis = 0;

        // Case when the bottom has flex
        if ((!flexBottomScore.empty()) && (flexSupportScore.empty()))
        {

            // Loop through the ally bottom flex
            for (unsigned int firstFlex = 0; firstFlex < allyFlexBottomName.size(); firstFlex++)
            {

                // Loop through the ennemy bottom flex
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexBottomName.size(); secondFlex++)
                {

                    // Adapt the score of the bottom and the support as one single score for the bot
                    if (supportScore == 3)
                    {
                        botScore = 1;
                    }
                    else if (supportScore > 3)
                    {
                        botScore = 2;
                    }
                    else if (supportScore == 1)
                    {
                        botScore = -1;
                    }
                    else if (supportScore <= 0)
                    {
                        botScore = -2;
                    }

                    // Add both bottomScore and supportScore to the botScore to have a sum of the two lane
                    botScore = botScore + flexBottomScore[scoreLoop] + supportScore;

                    std::string stringScore;

                    // add a name to the score
                    botScore < 1 ? stringScore = "hard lost" : botScore < 4 ? stringScore = "lost" : botScore == 4 ? stringScore = "even" : botScore < 8 ? stringScore = "won" : stringScore = "hard won";


                    std::cout << "Potential match up botlane : " << allyFlexBottomName[firstFlex] << " And " << ally->getSupport() << " VS " << ennemyFlexBottomName[secondFlex] << " And " << ennemy->getSupport() << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                }
            }
        }

        // Case when the support has flex
        else if ((!flexSupportScore.empty()) && (flexBottomScore.empty()))
        {
            // Loop through the ally bottom flex
            for (unsigned int firstFlex = 0; firstFlex < allyFlexSupportName.size(); firstFlex++)
            {

                // Loop through the ennemy bottom flex
                for (unsigned int secondFlex = 0; secondFlex < ennemyFlexSupportName.size(); secondFlex++)
                {

                    // Adapt the score of the bottom and the support as one single score for the bot
                    if (flexSupportScore[scoreLoop] == 3)
                    {
                        botScore = 1;
                    }
                    else if (flexSupportScore[scoreLoop] > 3)
                    {
                        botScore = 2;
                    }
                    else if (flexSupportScore[scoreLoop] == 1)
                    {
                        botScore = -1;
                    }
                    else if (flexSupportScore[scoreLoop] <= 0)
                    {
                        botScore = -2;
                    }

                    // Add both bottomScore and supportScore to the botScore to have a sum of the two lane
                    botScore = botScore + bottomScore + flexSupportScore[scoreLoop];

                    std::string stringScore;

                    // add a name to the score
                    botScore < 1 ? stringScore = "hard lost" : botScore < 4 ? stringScore = "lost" : botScore == 4 ? stringScore = "even" : botScore < 8 ? stringScore = "won" : stringScore = "hard won";


                    std::cout << "Potential match up botlane : " << ally->getBottom() << " And " << allyFlexSupportName[firstFlex] << " VS " << ennemy->getBottom() << " And " << ennemyFlexSupportName[secondFlex] << " is " << stringScore << std::endl;

                    // Add 1 turn to the loop
                    scoreLoop++;
                }
            }
        }

        // Case when both has flex
        else
        {
            // Loop through the ally flex bottom
            for (unsigned int allyBottom = 0; allyBottom < allyFlexBottomName.size(); allyBottom++)
            {

                // Loop through the ennemy flex bottom
                for (unsigned int ennemyBottom = 0; ennemyBottom < ennemyFlexBottomName.size(); ennemyBottom++)
                {

                    // Loop through the ally flex support
                    for (unsigned int allySupport = 0; allySupport < allyFlexSupportName.size(); allySupport++)
                    {

                        // Loop through the ennemy flex support
                        for (unsigned int ennemySupport = 0; ennemySupport < ennemyFlexSupportName.size(); ennemySupport++)
                        {
                            // Adapt the score of the bottom and the support as one single score for the bot
                            if (flexSupportScore[scoreLoopBis] == 3)
                            {
                                botScore = 1;
                            }
                            else if (flexSupportScore[scoreLoopBis] > 3)
                            {
                                botScore = 2;
                            }
                            else if (flexSupportScore[scoreLoopBis] == 1)
                            {
                                botScore = -1;
                            }
                            else if (flexSupportScore[scoreLoopBis] <= 0)
                            {
                                botScore = -2;
                            }

                            // Add both bottomScore and supportScore to the botScore to have a sum of the two lane
                            botScore = botScore + flexBottomScore[scoreLoop] + flexSupportScore[scoreLoopBis];

                            std::string stringScore;

                            // add a name to the score
                            botScore < 1 ? stringScore = "hard lost" : botScore < 4 ? stringScore = "lost" : botScore == 4 ? stringScore = "even" : botScore < 8 ? stringScore = "won" : stringScore = "hard won";


                            std::cout << "Potential match up botlane : " << allyFlexBottomName[allyBottom] << " And " << allyFlexSupportName[allySupport] << " VS " << ennemyFlexBottomName[ennemyBottom] << " And " << ennemyFlexSupportName[ennemySupport] << " is " << botScore << std::endl;

                            // Add 1 turn to the loop
                            scoreLoopBis++;
                        }

                    }

                    // Add 1 turn to the loop
                    scoreLoop++;
                }
            }
        }

    }
}

// Initialization of all the data needed for the draft
void DraftInit(ChampionGen* tab[], Team* team, std::string firstPick)
{

    std::cout << " Draft Init" << std::endl;

}

// Draft function as a blue side team
void DraftBlue(ChampionGen* tab[], Team* ally, Team* ennemy)
{
    DraftInit(tab, ally, "ally");


    // Ban

    // Ennemy ban

    // Ban

    // Ennemy ban

    // Ban

    // Ennemy ban

    // Pick 1
    DraftTeamContent(tab, ally, ennemy);

    // Calculate what is the best blind pick for ally team

    // Blind Pick

    DraftTeamContent(tab, ally, ennemy);

    // Ennemy counter pick

    DraftTeamContent(tab, ally, ennemy);

    // Ennemy blind pick

    DraftTeamContent(tab, ally, ennemy);

    // Counter pick
    DraftCounterPick(tab, ally, ennemy);

    DraftTeamContent (tab, ally, ennemy);

    // Blind pick

    DraftTeamContent(tab, ally, ennemy);

    // Ennemy counter pick

    DraftTeamContent(tab, ally, ennemy);


    // Ban 2
    // Ennemy Ban
    DraftBan(tab, "ennemy");

    // Ban

    //Calculate what is the best ban for ally team

    DraftBan(tab, "ally");

    // Ennemy Ban
    DraftBan(tab, "ennemy");

    // Ban

    //Calculate what is the best ban for ally team

    DraftBan(tab, "ally");

    // Pick 2
    // Ennemy blind pick

    DraftTeamContent(tab, ally, ennemy);

    // Counter pick
    DraftCounterPick(tab, ally, ennemy);

    DraftTeamContent(tab, ally, ennemy);

    // Blind pick

    DraftTeamContent(tab, ally, ennemy);

    // Ennemy counter pick

    DraftTeamContent(tab, ally, ennemy);

    DraftFinal(tab, ally, ennemy);
}

// Draft function as a red side team
void DraftRed(ChampionGen* tab[], Team* ally, Team* ennemy)
{
    DraftInit(tab, ennemy, "ennemy");

    // Ban 1
    // Ennemy ban
    DraftBan(tab, "ennemy");

    // Ban
    DraftBan(tab, "ally");

    // Ennemy ban
    DraftBan(tab, "ennemy");

    // Ban
    DraftBan(tab, "ally");

    // Ennemy ban
    DraftBan(tab, "ennemy");

    // ban
    DraftBan(tab, "ally");

    // Pick 1
    DraftTeamContent(tab, ally, ennemy);

    // Ennemy blind pick
    DraftTeamContent(tab, ally, ennemy);

    // Counter pick
    DraftCounterPick(tab, ally, ennemy);
    DraftTeamContent(tab, ally, ennemy);

    // Blind pick
    DraftTeamContent(tab, ally, ennemy);

    // Ennemy counter pick
    DraftTeamContent(tab, ally, ennemy);

    // Ennemy blind pick
    DraftTeamContent(tab, ally, ennemy);

    // Counter pick
    DraftCounterPick(tab, ally, ennemy);
    DraftTeamContent(tab, ally, ennemy);

    // Ban 2

    // Ban
    DraftBan(tab, "ally");
    // Ennemy ban
    DraftBan(tab, "ennemy");
    // Ban
    DraftBan(tab, "ally");
    // Ennemy ban
    DraftBan(tab, "ennemy");

    // Pick 2
    // Blind Pick
    DraftTeamContent(tab, ally, ennemy);

    // Ennemy counter Pick
    DraftTeamContent(tab, ally, ennemy);

    // Ennemy blind pick
    DraftTeamContent(tab, ally, ennemy);

    // Counter pick
    DraftCounterPick(tab, ally, ennemy);
    DraftTeamContent(tab, ally, ennemy);

    DraftFinal(tab, ally, ennemy);
}

// Main draft function
void Draft(ChampionGen top, ChampionGen jungle, ChampionGen mid, ChampionGen bottom, ChampionGen support)
{
    ChampionGen* tab[]{ &top, &jungle, &mid, &bottom, &support };
    std::string side;

    std::cout << " Which side do you choose ?" << std::endl;
    std::cin >> side;
    if ((side == "Blue") || (side == "blue"))
    {
        Team* blue = new Team("blue", "ally");
        Team* red = new Team("red", "ennemy");
        DraftBlue(tab, blue, red);
        delete blue;
        delete red;
    }
    else if ((side == "Red") || (side == "red"))
    {
    Team* blue = new Team("blue", "ennemy");
    Team* red = new Team("red", "ally");
        DraftRed(tab, red, blue);
        delete blue;
        delete red;
    }
    else
    {
        ErrorDraft(1);
    }
}

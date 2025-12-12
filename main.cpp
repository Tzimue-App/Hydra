#include "mainmenuwindow.h"
#include "iostream"
#include "tinyxml2.h"

#include <QApplication>

int main(int argc, char *argv[])
{

    // Create all 5 champion generators
    ChampionGen genTop("Top", "Test\\ChampionConfig\\1\\ChampionConfig.xml");
    ChampionGen genJungle("Jungle", "Test\\ChampionConfig\\2\\ChampionConfig.xml");
    ChampionGen genMid("Mid", "Test\\ChampionConfig\\3\\ChampionConfig.xml");
    ChampionGen genBottom("Bottom", "Test\\ChampionConfig\\4\\ChampionConfig.xml");
    ChampionGen genSupport("Support", "Test\\ChampionConfig\\5\\ChampionConfig.xml");

    QApplication a(argc, argv);
    MainMenuWindow* w = new MainMenuWindow(&genTop, &genJungle, &genMid, &genBottom, &genSupport);
    w->show();
    return a.exec();
}

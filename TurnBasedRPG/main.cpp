
#include "Battle.h"
#include "StoneGolem.h"
#include "Slime.h"
#include "Mage.h"
#include <iostream>
#include <string>
#include "Vampire.h"


int main()
{
    std::cout << "Enter your name: ";
    std::string name{};
    std::getline(std::cin, name);
    if (name.empty())
        name = "Hero";

    Player player{ name };
    //StoneGolem stonegolem{ "Stone Golem", 200, 100 };
    //Battle     battle{ player, stonegolem };
    //Mage mage{ "Mage" };
    //Slime slime{ "Slime", 150, 50 };
    VampireBat vampire{};              // use the default VampireBat() constructor
    Battle battle1{ player, vampire };
    battle1.run();

    return 0;
}
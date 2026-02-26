#include <iostream>
#include <conio.h>
#include <string>
#include <vector>



//begin
#include "displayHero.h"
#include "nav.h"

#include "IHero.h"
#include "Race.h"
#include "Talent.h"
#include "Class.h"
#include "Armor.h"
#include "Weapon.h"
#include "Display.h"

void Displayhero::Action(IHero* hero)
{
    std::cout << "+-----= Personal Information =-----+" << std::endl;
    std::cout << "Name : " << std::endl;
    hero->getName();
    std::cout << "Race : " << std::endl;
    hero->getRace();
    std::cout << "Race Info : " << std::endl;
    displayResume(hero);
    std::cout << "Race Capacity : " << std::endl;
    hero->raceCapacity();
    std::cout << "Class : " << std::endl;
    hero->showClass();
    std::cout << "Stats : " << std::endl;
    hero->displayStats();
    std::cout << std::endl;
    std::cout << "+-----= Arsenal =-----+" << std::endl;
    std::cout << "Weapon : " << std::endl;
    hero->getWeapon();
    std::cout << "Weapon Domage : " << std::endl;
    hero->getDamage();
    std::cout << "Armor : " << std::endl;
    hero->getArmor();
    std::cout << "Armor Durability : " << std::endl;
    hero->displayArmorValue();
    
   
	
	
}
void Displayhero::NextAction(IHero* hero)
{
    VectorHero_Add(hero);
	
}
void Displayhero::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}
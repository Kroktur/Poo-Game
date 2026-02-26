#include <iostream>
#include <conio.h>
#include <string>
#include <vector>



//begin
#include "NewCharacter.h"
#include "nav.h"
#include "armorChoice.h"


void Choice_Armor_1::Action(IHero* hero)
{
	std::cout << m_Choice_Armor_1;
}
void Choice_Armor_1::NextAction(IHero* hero)
{
	hero = new Light(hero);
	Vector_Choice_Armor(hero);
}
void Choice_Armor_1::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}

void Choice_Armor_2::Action(IHero* hero)
{
	std::cout << m_Choice_Armor_2 ;
}
void Choice_Armor_2::NextAction(IHero* hero)
{
	hero = new Medium(hero);
	Vector_Choice_Armor(hero);
}
void Choice_Armor_2::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}

void Choice_Armor_3::Action(IHero* hero)
{
	std::cout << m_Choice_Armor_3 ;
}
void Choice_Armor_3::NextAction(IHero* hero)
{
	hero = new Heavy(hero);
	Vector_Choice_Armor(hero);
}
void Choice_Armor_3::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}


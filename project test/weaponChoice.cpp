#include <iostream>
#include <conio.h>
#include <string>
#include <vector>



//begin
#include "NewCharacter.h"
#include "nav.h"
#include "weaponChoice.h"

void Choice_Weapon_1::Action(IHero* hero)
{
	std::cout << m_Choice_Weapon1 ;
}
void Choice_Weapon_1::NextAction(IHero * hero)
{
	hero = new Sword(hero);
	Vector_Choice_Weapon(hero);
}
void Choice_Weapon_1::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}


void Choice_Weapon_2::Action(IHero* hero)
{
	std::cout << m_Choice_Weapon2 ;
}
void Choice_Weapon_2::NextAction(IHero* hero)
{
	
	Vector_Choice_Weapon(hero);
}
void Choice_Weapon_2::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}


void Choice_Weapon_3::Action(IHero* hero)
{
	std::cout << m_Choice_Weapon3 ;
}
void Choice_Weapon_3::NextAction(IHero* hero)
{
	hero = new Staff(hero);
	Vector_Choice_Weapon(hero);
}
void Choice_Weapon_3::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}


void Choice_Weapon_4::Action(IHero* hero)
{
	std::cout << m_Choice_Weapon4 ;

}
void Choice_Weapon_4::NextAction(IHero* hero)
{
	hero = new Bow(hero);
	Vector_Choice_Weapon(hero);
}
void Choice_Weapon_4::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}


void Choice_Weapon_5::Action(IHero* hero)
{
	std::cout << m_Choice_Weapon5 ;
}
void Choice_Weapon_5::NextAction(IHero* hero)
{
	Vector_Choice_Weapon(hero);
}
void Choice_Weapon_5::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}
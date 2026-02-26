#include <iostream>
#include <conio.h>
#include <string>
#include <vector>



//begin
#include "NewCharacter.h"
#include "nav.h"
#include "classChoice.h"

void Choice_Class_1::Action(IHero* hero)
{
	std::cout << m_Choice_Class1 ;
}
void Choice_Class_1::NextAction(IHero* hero)
{
	hero = new Warrior(hero);
	Vector_Choice_Class(hero);
}
void Choice_Class_1::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}

void Choice_Class_2::Action(IHero* hero)
{
	std::cout << m_Choice_Class2 ;
}
void Choice_Class_2::NextAction(IHero* hero)
{
	hero = new Mage(hero);
	Vector_Choice_Class(hero);
}
void Choice_Class_2::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}

void Choice_Class_3::Action(IHero* hero)
{
	std::cout << m_Choice_Class3 ;
}
void Choice_Class_3::NextAction(IHero* hero)
{
	hero = new Hunter(hero);
	Vector_Choice_Class(hero);
}
void Choice_Class_3::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}

void Choice_Class_4::Action(IHero* hero)
{
	std::cout << m_Choice_Class4;
}
void Choice_Class_4::NextAction(IHero* hero)
{
	Vector_Choice_Class(hero);
}
void Choice_Class_4::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}


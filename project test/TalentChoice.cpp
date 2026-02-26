#include <iostream>
#include <conio.h>
#include <string>
#include <vector>



//begin
#include "BeginAction.h"
#include "nav.h"
#include "IHero.h"
#include "Hero.h"
#include "NewCharacter.h"
#include "TalentChoice.h"
#include "talent.h"



void Choice_Talent_1::Action(IHero* hero)
{
	std::cout << m_Choice_Class1 ;
}
void Choice_Talent_1::NextAction(IHero* hero)
{
	hero = new strengthBoost(hero);
	hero->applyTalent();
	Vector_Choice_Talent(hero);
}
void Choice_Talent_1::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}

void Choice_Talent_2::Action(IHero* hero)
{
	std::cout << m_Choice_Class2 ;
}
void Choice_Talent_2::NextAction(IHero* hero)
{	
	hero = new staminaBoost(hero);
	hero->applyTalent();
	Vector_Choice_Talent(hero);
}
void Choice_Talent_2::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}


void Choice_Talent_3::Action(IHero* hero)
{
	std::cout << m_Choice_Class3 ;
}
void Choice_Talent_3::NextAction(IHero* hero)
{
	hero = new manaBoost(hero);
	hero->applyTalent();
	Vector_Choice_Talent(hero);
}
void Choice_Talent_3::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}


void Choice_Talent_4::Action(IHero* hero)
{
	std::cout << m_Choice_Class4 ;
}
void Choice_Talent_4::NextAction(IHero* hero)
{
	hero = new healthBoost(hero);
	hero->applyTalent();
	Vector_Choice_Talent(hero);
}
void Choice_Talent_4::PreviousAction(IHero* hero)
{
	Vector_Choice_NewCharacter(hero);
}

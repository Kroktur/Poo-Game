#include <iostream>
#include <conio.h>
#include <string>
#include <vector>



//begin
#include "NewCharacter.h"
#include "nav.h"
#include "raceChoice.h"


void Choice_Race_1::Action(IHero* hero)
{
    std::cout << m_Choice_Race1 ;
}
void Choice_Race_1::NextAction(IHero *hero)
{
    hero = new Human(hero);
    
    Vector_Choice_Race(hero);
}
void Choice_Race_1::PreviousAction(IHero* hero)
{
    Vector_Choice_NewCharacter(hero);
}


void Choice_Race_2::Action(IHero* hero)
{
    std::cout << m_Choice_Race2 ;
}
void Choice_Race_2::NextAction(IHero* hero)
{
    hero = new Elf(hero);
    Vector_Choice_Race(hero);
}
void Choice_Race_2::PreviousAction(IHero* hero)
{
    Vector_Choice_NewCharacter(hero);
}



void Choice_Race_3::Action(IHero* hero)
{
    std::cout << m_Choice_Race3 ;
}
void Choice_Race_3::NextAction(IHero* hero)
{
    hero = new Orc(hero);
   Vector_Choice_Race(hero);
}
void Choice_Race_3::PreviousAction(IHero* hero)
{
    Vector_Choice_NewCharacter(hero);
}



void Choice_Race_4::Action(IHero* hero)
{
    std::cout << m_Choice_Race4 ;
}
void Choice_Race_4::NextAction(IHero* hero)
{
    
    Vector_Choice_Race(hero);
}
void Choice_Race_4::PreviousAction(IHero* hero)
{
    Vector_Choice_NewCharacter(hero);
}



void Choice_Race_5::Action(IHero* hero)
{
    std::cout << m_Choice_Race5;
}
void Choice_Race_5::NextAction(IHero* hero)
{
   hero = new  Dwarf(hero);
    Vector_Choice_Race(hero);
}
void Choice_Race_5::PreviousAction(IHero* hero)
{
    Vector_Choice_NewCharacter(hero);
}
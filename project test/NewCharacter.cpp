#include <iostream>
#include <conio.h>
#include <string>
#include <vector>



//begin
#include "NewCharacter.h"
#include "nav.h"

#include "IHero.h"
#include "Race.h"
#include "Talent.h"
#include "Class.h"
#include "Armor.h"
#include "Weapon.h"
#include "Display.h"
#include "Name.h"


void Choice_Newcharacter_Action_1::Action(IHero* hero)
{
    std::cout << m_Choice_Newcharacter_Action_1 ;
}
void Choice_Newcharacter_Action_1::NextAction(IHero* hero)
{
    std::string name;
    std::cout << "Enter your name: " << std::endl;
    std::cin >> name;
    system("cls");
    hero = new Name(hero,name);
    
    

    
    Vector_Choice_NewCharacter(hero);

}
void Choice_Newcharacter_Action_1::PreviousAction(IHero* hero)
{
   
    Vector_Choice_Begin(hero);
}


void Choice_Newcharacter_Action_2::Action(IHero* hero)
{
    std::cout << m_Choice_Newcharacter_Action_2;
}
void Choice_Newcharacter_Action_2::NextAction(IHero* hero)
{
    
    Vector_Choice_Race(hero);

}
void Choice_Newcharacter_Action_2::PreviousAction(IHero* hero)
{
    
    Vector_Choice_Begin(hero);

}

void Choice_Newcharacter_Action_3::Action(IHero* hero)
{
    std::cout << m_Choice_Newcharacter_Action_3 ;
}
void Choice_Newcharacter_Action_3::NextAction(IHero* hero)
{
   
    Vector_Choice_Class(hero);

}
void Choice_Newcharacter_Action_3::PreviousAction(IHero* hero)
{
    
    Vector_Choice_Begin(hero);
}

void Choice_Newcharacter_Action_4::Action(IHero* hero)
{
    std::cout << m_Choice_Newcharacter_Action_4 ;
}
void Choice_Newcharacter_Action_4::NextAction(IHero* hero)
{
    Vector_Choice_Weapon(hero);
}
void Choice_Newcharacter_Action_4::PreviousAction(IHero* hero)
{
    
    Vector_Choice_Begin(hero);
}
void Choice_Newcharacter_Action_5::Action(IHero* hero)
{
    std::cout << m_Choice_Newcharacter_Action_5 ;
}
void Choice_Newcharacter_Action_5::NextAction(IHero* hero)
{
    Vector_Choice_Armor(hero);
}
void Choice_Newcharacter_Action_5::PreviousAction(IHero* hero)
{

    Vector_Choice_Begin(hero);
}
void Choice_Newcharacter_Action_6::Action(IHero* hero)
{
    std::cout << m_Choice_Newcharacter_Action_6;
}
void Choice_Newcharacter_Action_6::NextAction(IHero* hero)
{

    Vector_Choice_Talent(hero);


}
void Choice_Newcharacter_Action_6::PreviousAction(IHero* hero)
{

    Vector_Choice_Begin(hero);
}
void Choice_Newcharacter_Action_7::Action(IHero* hero)
{
    std::cout << m_Choice_Newcharacter_Action_7;
}
void Choice_Newcharacter_Action_7::NextAction(IHero* hero)
{




}
void Choice_Newcharacter_Action_7::PreviousAction(IHero* hero)
{

    Vector_Choice_Begin(hero);
}
void Choice_Newcharacter_Action_8::Action(IHero* hero)
{
    std::cout << m_Choice_Newcharacter_Action_8 ;
}
void Choice_Newcharacter_Action_8::NextAction(IHero* hero)
{
  
    Vector_displayHero(hero);
    
     
}
void Choice_Newcharacter_Action_8::PreviousAction(IHero* hero)
{
    
    Vector_Choice_Begin(hero);
}

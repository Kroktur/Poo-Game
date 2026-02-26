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

void Choice_Begin_Action_1::Action(IHero* hero)
    {
    std::cout << m_Choice_Begin_Action_1 ;
    }
void Choice_Begin_Action_1::NextAction(IHero* hero)
{
   Vector_Choice_NewCharacter(hero);
   
}
void Choice_Begin_Action_1::PreviousAction(IHero* hero)
{
    
   Vector_Choice_Begin(hero);
}



void Choice_Begin_Action_2::Action(IHero* hero)
{
    std::cout << m_Choice_Begin_Action_2 ;
}
void Choice_Begin_Action_2::NextAction(IHero* hero)
{
    VectorHero_Display();
    char key = _getch();
    switch (key)
       default:
           system("cls");
           Vector_Choice_Begin(hero);
}
void Choice_Begin_Action_2::PreviousAction(IHero* hero)
{
    Vector_Choice_Begin(hero);
}



void Choice_Begin_Action_3::Action(IHero* hero)
{
    std::cout << m_Choice_Begin_Action_3 ;
}
void Choice_Begin_Action_3::NextAction(IHero* hero)
{
    Vector_Choice_Begin(hero);
}
void Choice_Begin_Action_3::PreviousAction(IHero* hero)
{
   Vector_Choice_Begin(hero);
}



void Choice_Begin_Action_4::Action(IHero* hero)
{
    std::cout << m_Choice_Begin_Action_4 ;
}
void Choice_Begin_Action_4::NextAction(IHero* hero)
{
    
    delete hero;
    hero = nullptr;
    Delete_All_Vector();
    

}
void Choice_Begin_Action_4::PreviousAction(IHero* hero)
{
    Vector_Choice_Begin(hero);
}
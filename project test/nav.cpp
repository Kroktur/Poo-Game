#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

//Begin
#include "nav.h"
#include "Action.h"
#include "NewCharacter.h"
#include "BeginAction.h"
#include "raceChoice.h"
#include "classChoice.h"
#include "displayHero.h"
#include "weaponChoice.h"
#include "armorChoice.h"
#include "TalentChoice.h"
std::vector<IHero* > ContainHero;
void VectorHero_Add(IHero* hero)
{
    ContainHero.push_back(hero);
    Create_Hero(hero);
    
}
void VectorHero_Display()
{
    if (ContainHero.size() == 0)
        std::cout << "No Hero Save" <<std::endl;

        for (int i = 0; i < ContainHero.size(); ++i)
        {
            std::cout << "+-----= Hero " << i+1<<"=-----+"<< std::endl;
            std::cout << "+-----= Personal Information =-----+" << std::endl;
            std::cout << "Name : "<< std::endl;
            ContainHero[i]->getName();
            std::cout << "Race : " << std::endl;
            ContainHero[i]->getRace();
            std::cout << "Race Info : " << std::endl;
            displayResume(ContainHero[i]);
            std::cout << "Race Capacity : " << std::endl;
            ContainHero[i]->raceCapacity();
            std::cout << "Class : " << std::endl;
            ContainHero[i]->showClass();
            std::cout << "Stats : " << std::endl;
            ContainHero[i]->displayStats();
            std::cout << std::endl;
            std::cout << "+-----= Arsenal =-----+" << std::endl;
            std::cout << "Weapon : " << std::endl;
            ContainHero[i]->getWeapon();
            std::cout << "Weapon Domage : " << std::endl;
            ContainHero[i]->getDamage();
            std::cout << "Armor : " << std::endl;
            ContainHero[i]->getArmor();
            std::cout << "Armor Durability : " << std::endl;
            ContainHero[i]->displayArmorValue();
            std::cout << "\n" << std::endl;
        }
   
}
void Create_Hero(IHero*hero)
{
    hero = new Hero();
    Vector_Choice_Begin(hero);
}
void delete_hero()
{
    
}

void displayColorindex(std::vector<ActionUser*>& choice , int i,IHero* hero)
{
    std::cout << "\033[0;33m" << "-> "  ;
    choice[i]->Action(hero);
    std::cout << "\033[0m " << std::endl;
}
void displayindex(std::vector<ActionUser*>& choice, int i,IHero* hero)
{
    std::cout << "    ";
    choice[i]->Action(hero);
    std::cout << std::endl;
}
void DisplayNav()
{
    std::cout << "+-----= Keys =-----+" << std::endl;
    std::cout << "go up : 'Z'"<< std::endl;
    std::cout << "go up : 'S'" << std::endl;
    std::cout << "go Next : 'E'" << std::endl;
    std::cout << "go Previous : 'A'" << std::endl;


}
void DisplayAction(int Action, IHero*hero)
{
    if(Action !=-1)
    std::cout << "+-----= Information Saved =-----+" << std::endl;
    if (Action == 1)
    {
        std::cout << "Current Race : ";
        hero->getRace();
        std::cout << "Current Race Info : ";
        displayResume(hero);
        std::cout << "Current Race Capacyty : ";
        hero->raceCapacity();
    }
    if (Action == 2)
    {
        std::cout << "Current Class : ";
        hero->showClass();
    }
    if (Action == 3)
    {
        std::cout << "Current Weapon : ";
        hero->getWeapon();
        std::cout << "Current Weapon Damage : ";
        hero->getDamage();
    }
    if (Action == 4 )
    {
        std::cout << "Current Armor : ";
        hero->getArmor();
        std::cout << "Current Armor Durability : ";
        hero->displayArmorValue();
       
    }
    if (Action == 5)
    {
        std::cout << "Stat : " << std::endl;
        hero->displayStats();
    }
}
void DefaultDisplay()
{
    std::cout << " -- -- -- -- -- --" << std::endl;
    std::cout << "| Character Editor |" << std::endl;
    std::cout << " -- -- -- -- -- --" << std::endl;
    std::cout << std::endl;
}

void Choice(std::vector<ActionUser*>& choice , int Action , IHero* hero)
{
    int idx_place = 0;
    bool loop = true;
    while (loop)
    {
        DefaultDisplay();

        for (int i = 0; i < choice.size(); ++i)
        {
            if (i == idx_place)
            {
                displayColorindex(choice, i,hero);
            }
            else
            {
                displayindex(choice, i,hero);
            }
            
        }
        std::cout << "\n" << std::endl;
        DisplayNav();
        std::cout << "\n" << std::endl;
        DisplayAction(Action, hero);
        char key = _getch();
        switch (key)
        {
        case 'Z':
        case 'z':
            if (idx_place > 0)
                --idx_place;
            system("cls");
            break;

        case 'S':
        case 's':
            if (idx_place < choice.size() - 1)
                ++idx_place;
            system("cls");
            break;
        case'E':
        case'e':
            loop = false;
            system("cls");
            choice[idx_place]->NextAction(hero);
            
            break;
        case'A':
        case'a':
            loop = false;
            system("cls");
            choice[idx_place]->PreviousAction(hero);
            
            break;
        default:
            system("cls");
            break;
        }



    }
}
void Display(std::vector<ActionUser*>& choice, int Action, IHero* hero)
{
    int idx_place = 0;
    bool loop = true;
    while (loop)
    {
        std::cout << " -- -- -- -- -- --" << std::endl;
        std::cout << "| Your Character |" << std::endl;
        std::cout << " -- -- -- -- -- --" << std::endl;
        std::cout << std::endl;
        for (int i = 0; i < choice.size(); ++i)
            choice[i]->Action(hero);

        std::cout << "\n" << std::endl;
        DisplayNav();
      
        char key = _getch();
        switch (key)
        {
        case'E':
        case'e':
            loop = false;
            system("cls");
            choice[idx_place]->NextAction(hero);
            break;
        case'A':
        case'a':
            loop = false;
            system("cls");
            choice[idx_place]->PreviousAction(hero);
            break;
        default:
            system("cls");
            break;
        }
    }
}
std::vector<ActionUser* > choice_Begin;
std::vector<ActionUser* > choice_NewCharacter;
std::vector<ActionUser*> choice_Race;
std::vector<ActionUser*> choice_Class;
std::vector<ActionUser*> choice_Weapon;
std::vector<ActionUser*> choice_Armor;
std::vector<ActionUser*> choice_Talent;
std::vector<ActionUser*> display_hero;
void Delete_All_Vector()
{
    delete_Vector(choice_Begin);
    delete_Vector(choice_NewCharacter);
    delete_Vector(choice_Race);
    delete_Vector(choice_Class);
    delete_Vector(choice_Weapon);
    delete_Vector(choice_Armor);
    delete_Vector(choice_Talent);
    delete_Vector(display_hero);
}

void delete_Vector(std::vector<ActionUser*>& vector)
{
    for (auto i = 0; i < vector.size(); ++i)
    {
        delete vector[i];
        vector[i] = nullptr;
    }
    for (auto i = 0; i < vector.size(); ++i)
        vector.clear();

}

void Vector_Choice_Begin(IHero* hero)
{
   
    int Action = -1;
    if(choice_Begin.size()==0)
    {
        choice_Begin.push_back(new Choice_Begin_Action_1);
        choice_Begin.push_back(new Choice_Begin_Action_2);
        choice_Begin.push_back(new Choice_Begin_Action_3);
        choice_Begin.push_back(new Choice_Begin_Action_4);
    }
    
    Choice(choice_Begin, Action ,hero );
    



}
void Vector_Choice_NewCharacter(IHero* hero)
{
    
     int Action = -1;
    
     if(choice_NewCharacter.size()==0)
     {
         choice_NewCharacter.push_back(new Choice_Newcharacter_Action_1);
         choice_NewCharacter.push_back(new Choice_Newcharacter_Action_2);
         choice_NewCharacter.push_back(new Choice_Newcharacter_Action_3);
         choice_NewCharacter.push_back(new Choice_Newcharacter_Action_4);
         choice_NewCharacter.push_back(new Choice_Newcharacter_Action_5);
         choice_NewCharacter.push_back(new Choice_Newcharacter_Action_6);
         /*choice_NewCharacter.push_back(new Choice_Newcharacter_Action_7);*/
         choice_NewCharacter.push_back(new Choice_Newcharacter_Action_8);
     }
       
   Choice(choice_NewCharacter, Action, hero);
    

}

void Vector_Choice_Race(IHero* hero)
{
   
   
    int Action = 1;
    if(choice_Race.size()==0)
    {
        choice_Race.push_back(new Choice_Race_1);
        choice_Race.push_back(new Choice_Race_2);
        choice_Race.push_back(new Choice_Race_3);
       /* choice_Race.push_back(new Choice_Race_4);*/
        choice_Race.push_back(new Choice_Race_5);

    }
    Choice(choice_Race, Action, hero);
    
}
void Vector_Choice_Class(IHero* hero)
{
   
    
    int Action = 2;
    if(choice_Class.size()==0)
    {
        choice_Class.push_back(new Choice_Class_1);
        choice_Class.push_back(new Choice_Class_2);
        choice_Class.push_back(new Choice_Class_3);
        /*choice_Class.push_back(new Choice_Class_4);*/
    }
    
    Choice(choice_Class, Action, hero);
    
}
void Vector_Choice_Weapon(IHero* hero)
{
    
    
    int Action = 3;
    if(choice_Weapon.size()==0)
    {
        choice_Weapon.push_back(new Choice_Weapon_1);
       /* choice_Weapon.push_back(new Choice_Weapon_2);*/
        choice_Weapon.push_back(new Choice_Weapon_3);
        choice_Weapon.push_back(new Choice_Weapon_4);
       /* choice_Weapon.push_back(new Choice_Weapon_5);*/
    }
    
    Choice(choice_Weapon, Action, hero);
   
}
void Vector_Choice_Armor(IHero* hero)
{
    
    
    int Action = 4;
    if(choice_Armor.size()==0)
    {
        choice_Armor.push_back(new Choice_Armor_1);
        choice_Armor.push_back(new Choice_Armor_2);
        choice_Armor.push_back(new Choice_Armor_3);
    }
    
    Choice(choice_Armor, Action, hero);
   
}


void Vector_Choice_Talent(IHero* hero)
{


    int Action = 5;
    if (choice_Talent.size() == 0)
    {
        choice_Talent.push_back(new Choice_Talent_1);
        choice_Talent.push_back(new Choice_Talent_2);
        choice_Talent.push_back(new Choice_Talent_3);
        choice_Talent.push_back(new Choice_Talent_4);
    }

    Choice(choice_Talent, Action, hero);

}



void Vector_displayHero(IHero* hero)
{
    int Action = -1; 
    if (display_hero.size() == 0)
        display_hero.push_back(new Displayhero);
   
    Display(display_hero, Action, hero);
}



#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>


//begin
#include "NewCharacter.h"
#include "nav.h"
class Choice_Weapon : public Choice_Newcharacter_Action_4
{
protected: 
 
public:
    
    virtual void Action(IHero* hero)=0;
    virtual void NextAction(IHero* hero)=0;
    virtual void PreviousAction(IHero* hero)=0;
 };

class Choice_Weapon_1 : public Choice_Weapon
{
protected:
   
    std::string m_Choice_Weapon1 = "Sword";

public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};
class Choice_Weapon_2 : public Choice_Weapon
{
protected:
   
    std::string m_Choice_Weapon2 = "BattleAxe";

public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};
class Choice_Weapon_3 : public Choice_Weapon
{
protected:
    
    std::string m_Choice_Weapon3 = "Staff";

public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};
class Choice_Weapon_4 : public Choice_Weapon
{
protected:
   
    std::string m_Choice_Weapon4 = "Bow";

public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};
class Choice_Weapon_5 : public Choice_Weapon
{
protected:
    
    std::string m_Choice_Weapon5 = "Dagger";

public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

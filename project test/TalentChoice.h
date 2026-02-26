
#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

//Begin
#include "NewCharacter.h"
#include "nav.h"

class Choice_Talent : public Choice_Newcharacter_Action_6
{
protected:



public:

    virtual void Action(IHero* hero) = 0;

    virtual void NextAction(IHero* hero) = 0;
    virtual void  PreviousAction(IHero* hero) = 0;

};



class Choice_Talent_1 : public Choice_Talent
{
protected:
    std::string m_Choice_Class1 = "Strenght Boost";


public:

    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Talent_2 : public Choice_Talent
{
protected:
    std::string m_Choice_Class2 = "Stamina Boost";

public:

    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Talent_3 : public Choice_Talent
{
protected:
    std::string m_Choice_Class3 = "Mana Boost";

public:

    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Talent_4 : public Choice_Talent
{
protected:
    std::string m_Choice_Class4 = "Health Boost";

public:

    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};
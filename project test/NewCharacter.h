#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

//Begin
#include "BeginAction.h"
#include "Action.h"
class Choice_Newcharacter_Action : public Choice_Begin_Action_1
{
protected:

    
public:
    
    
    virtual void Action(IHero* hero)=0;

    virtual void NextAction(IHero* hero)=0;
   virtual void  PreviousAction(IHero* hero)=0;


};




class Choice_Newcharacter_Action_1 : public Choice_Newcharacter_Action
{
protected:
    
    std::string m_Choice_Newcharacter_Action_1 = "Personal information ";
public:
    
    void Action(IHero* hero);
    
    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);
    

};
class Choice_Newcharacter_Action_2 : public Choice_Newcharacter_Action
{
protected:
    
    std::string m_Choice_Newcharacter_Action_2 = "Race ";

public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};
class Choice_Newcharacter_Action_3 : public Choice_Newcharacter_Action
{
protected:
    
    std::string m_Choice_Newcharacter_Action_3 = "Class";

public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};
class Choice_Newcharacter_Action_4 : public Choice_Newcharacter_Action
{
protected:
   
    std::string m_Choice_Newcharacter_Action_4 = "Weapon ";
public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);
};
class Choice_Newcharacter_Action_5 : public Choice_Newcharacter_Action
{
protected:
    
    std::string m_Choice_Newcharacter_Action_5 = "Armor ";
public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);
};
class Choice_Newcharacter_Action_6 : public Choice_Newcharacter_Action
{
protected:
    
    std::string m_Choice_Newcharacter_Action_6 = "Talent ";
public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);
};

class Choice_Newcharacter_Action_7 : public Choice_Newcharacter_Action
{
protected:

    std::string m_Choice_Newcharacter_Action_7 = "Statistic ";
public:

    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);
};
class Choice_Newcharacter_Action_8 : public Choice_Newcharacter_Action
{
protected:

    std::string m_Choice_Newcharacter_Action_8 = "see Character ";
public:

    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);
};


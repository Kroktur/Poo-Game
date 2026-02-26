#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

//Begin
#include "Action.h"
#include "Ihero.h"
#include "Hero.h"


#include "IHero.h"
#include "Race.h"
#include "Talent.h"
#include "Class.h"
#include "Armor.h"
#include "Weapon.h"
#include "Display.h"
#include "nav.h"
class Begin_Action :public ActionUser
{
protected:
    
public:
   
    virtual void Action(IHero* hero)=0;

   virtual  void NextAction(IHero* hero)=0;

    virtual void  PreviousAction(IHero* hero)=0;
};

class Choice_Begin_Action_1 : public Begin_Action
{
protected:
    
    
    std::string m_Choice_Begin_Action_1 = "New character ";
public:
    
    void Action(IHero* hero);
 
    void NextAction(IHero* hero);
   
    void  PreviousAction(IHero* hero);
    
};
class Choice_Begin_Action_2 : public Begin_Action
{
protected:
    
    std::string m_Choice_Begin_Action_2 = "Load character ";

public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);

    void  PreviousAction(IHero* hero);
};
class Choice_Begin_Action_3 : public Begin_Action
{
protected:
   
    std::string m_Choice_Begin_Action_3 = "Help ";

public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);

    void  PreviousAction(IHero* hero);
};
class Choice_Begin_Action_4 : public Begin_Action
{
protected:
  
   
    std::string m_Choice_Begin_Action_4 = "Quit ";
public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);

    void  PreviousAction(IHero* hero);
};
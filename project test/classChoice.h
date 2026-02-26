#pragma once

#include <iostream>
#include <conio.h>
#include <string>
#include <vector>


//begin
#include "NewCharacter.h"
#include "nav.h"
class Choice_Class : public Choice_Newcharacter_Action_3
{
protected:
    


public:
   
    virtual void Action(IHero* hero)=0;

   virtual void NextAction(IHero* hero)=0;
   virtual void  PreviousAction(IHero* hero)=0;

};



class Choice_Class_1 : public Choice_Class
{
protected:
    std::string m_Choice_Class1 = "Warrior";
    

public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Class_2 : public Choice_Class
{
protected:
    std::string m_Choice_Class2 = "Mage";
    
public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Class_3 : public Choice_Class
{
protected:
    std::string m_Choice_Class3 = "Hunter";
   
public:
  
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Class_4 : public Choice_Class
{
protected:
    std::string m_Choice_Class4 = "Rogue";
    
public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};
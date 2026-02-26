#pragma once

#include <iostream>
#include <conio.h>
#include <string>
#include <vector>



//begin
#include "NewCharacter.h"
#include "nav.h"
class Choice_Race : public Choice_Newcharacter_Action_2
{
protected:
   
public:
    
    virtual void Action(IHero* hero)=0;
    virtual void NextAction(IHero* hero)=0;
    virtual void PreviousAction(IHero* hero)=0;
};



class Choice_Race_1 : public Choice_Race
{
private:

    
    std::string m_Choice_Race1 = "Human";

public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Race_2 : public Choice_Race
{
protected:
   
    std::string m_Choice_Race2 = "Elf";

public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Race_3 : public Choice_Race
{
protected:
   
    std::string m_Choice_Race3 = "Orc";

public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Race_4 : public Choice_Race
{
protected:
    
    std::string m_Choice_Race4 = "Gnome";

public:
    
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);

};

class Choice_Race_5 : public Choice_Race
{
protected:
    
    std::string m_Choice_Race5 = "Dwarf";

public:
   
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void PreviousAction(IHero* hero);

};
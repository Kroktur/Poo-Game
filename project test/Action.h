#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

//Begin

#include "IHero.h"
#include "Hero.h"
#include "Race.h"
#include "Talent.h"
#include "Class.h"
#include "Armor.h"
#include "Weapon.h"
#include "Display.h"



 
class ActionUser
{
protected:
    
public:
    ActionUser() = default;
    
    virtual ~ActionUser() = default;
    virtual void Action(IHero* hero) = 0;
    virtual void NextAction(IHero* hero) = 0;
    virtual void PreviousAction(IHero* hero) = 0;

};

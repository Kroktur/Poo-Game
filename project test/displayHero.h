#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

//Begin
#include "Action.h"
#include "NewCharacter.h"
#include "nav.h"


class Displayhero : public Choice_Newcharacter_Action_8
{	
private:
    
public:
    void Action(IHero* hero);

    void NextAction(IHero* hero);
    void  PreviousAction(IHero* hero);



};

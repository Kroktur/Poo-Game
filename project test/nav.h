#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

//Begin
#include "Action.h"

void VectorHero_Add(IHero*hero);

void VectorHero_Display();

void Choice(std::vector<ActionUser*>& choice,int Action, IHero* hero);

void ChoiceDisplay(std::vector<ActionUser*>& choice,IHero* hero);

void delete_Vector(std::vector<ActionUser*>& choice);

void Vector_Choice_Begin(IHero* hero);

void Vector_Choice_NewCharacter(IHero* hero);

void Vector_Choice_Race(IHero* hero);

void Vector_Choice_Class(IHero* hero);

void Vector_Choice_Weapon(IHero* hero);

void Vector_Choice_Armor(IHero* hero);

void Vector_Choice_Talent(IHero* hero);

void Vector_displayHero(IHero* hero);

void Delete_All_Vector();

void Create_Hero(IHero*hero);

#pragma once
#include <iostream>
#include <conio.h>
#include <string>
#include <vector>

//Begin
#include "NewCharacter.h"
#include "nav.h"
class Choice_Armor : public Choice_Newcharacter_Action_5
{
protected:
	

	
public:
	
	virtual void Action(IHero* hero)=0;

	virtual void NextAction(IHero* hero)=0;

	virtual void PreviousAction(IHero* hero)=0;
};

class Choice_Armor_1 : public Choice_Armor
{
protected:
	
	std::string m_Choice_Armor_1 = "Light Armor";
public:
	
	void Action(IHero* hero);

	void NextAction(IHero* hero);

	void PreviousAction(IHero* hero);
};

class Choice_Armor_2 : public Choice_Armor
{
protected:
	
	std::string m_Choice_Armor_2 = "Medium Armor";
public:
	
	void Action(IHero* hero);

	void NextAction(IHero* hero);

	void PreviousAction(IHero* hero);
};

class Choice_Armor_3 : public Choice_Armor
{
protected:
	

	std::string m_Choice_Armor_3 = "Heavy Armor";
public:
	
	void Action(IHero* hero);

	void NextAction(IHero* hero);

	void PreviousAction(IHero* hero);
};


#pragma once

#include <string>
#define Interface class

Interface IHero
{
public:
	virtual ~IHero() = default;

	virtual void getArmor() = 0;
	virtual void getWeapon() = 0;
	virtual void getTalent() = 0;
	virtual std::string getResume() = 0;
	virtual void getRace() = 0;
	virtual void raceCapacity() = 0;
	virtual void showClass() = 0;
	virtual void displayStats() = 0;
	virtual void increaseStat(const std::string& stat) = 0;
	virtual void setArmor(int value) = 0;
	virtual void displayArmorValue() = 0;
	virtual int getArmorValue() = 0;
	virtual int getDamage() = 0;
	virtual void getName() = 0;
	virtual void applyTalent() = 0;
	virtual void modifyHealth(int amount) = 0;
	virtual void modifyStamina(int amount) = 0;
	virtual void modifyMana(int amount) = 0;
	virtual void modifyStrength(int amount) = 0;

};
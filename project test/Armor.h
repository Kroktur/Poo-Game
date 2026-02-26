#pragma once
#include "Hero.h"

class ArmorDecorator : public Hero
{
protected:
	IHero* m_hero;
public:
	ArmorDecorator() = default;
	ArmorDecorator(IHero* hero) : m_hero(hero) {}

	std::string getResume() { return m_hero->getResume(); }
	void getWeapon() { m_hero->getWeapon(); }
	void getArmor() { m_hero->getArmor(); }
	void showClass() { m_hero->showClass(); }
	void getRace() { m_hero->getRace(); }
	void raceCapacity() { m_hero->raceCapacity(); }
	void increaseStat(std::string stat) { m_hero->increaseStat(stat); }
	void setArmor(int value) { m_hero->setArmor(value); }
	void displayArmorValue() { m_hero->displayArmorValue(); }
	int getArmorValue() { return m_hero->getArmorValue(); }
	void getName() { m_hero->getName(); }

	int getDamage()
	{
		if (m_hero) {
			return m_hero->getDamage();
		}
		return 0;
	}
	void applyTalent() { m_hero->applyTalent(); }
	void modifyHealth(int amount) { m_hero->modifyHealth(amount); }
	void modifyStamina(int amount) { m_hero->modifyStamina(amount); }
	void modifyMana(int amount) { m_hero->modifyMana(amount); }
	void modifyStrength(int amount) { m_hero->modifyStrength(amount); }
};

class Nothing : public ArmorDecorator
{
public:
	Nothing(IHero* hero) : ArmorDecorator(hero) {}
	void getArmor();
	void setArmor(int value);
};

class Heavy : public ArmorDecorator
{
protected:
	int m_armor = 15;
public:
	Heavy(int armor) : m_armor(armor) {}
	Heavy(IHero* hero) : ArmorDecorator(hero) {}
	void getArmor();
	void setArmor(int value);
	int getArmorValue();
	void displayArmorValue();
};

class Medium : public ArmorDecorator
{
protected:
	int m_armor = 10;
public:
	Medium(int armor) : m_armor(armor) {}
	Medium(IHero* hero) : ArmorDecorator(hero) {}
	void getArmor();
	void setArmor(int value);
	int getArmorValue();
	void displayArmorValue();
};

class Light : public ArmorDecorator
{
protected:
	int m_armor = 5;
public:
	Light(int armor) : m_armor(armor) {}
	Light(IHero* hero) : ArmorDecorator(hero) {}
	void getArmor();
	void setArmor(int value);
	int getArmorValue();
	void displayArmorValue();
};
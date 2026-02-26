#include "Hero.h"
#include <iostream>


Hero::Hero(int health, int mana, int stamina, int strength)
	: m_health(health)
	, m_mana(mana)
	, m_stamina(stamina)
	, m_strength(strength) {}

void Hero::getName()
{
	std::cout << "No Name" << std::endl;
}

void Hero::getTalent()
{
	std::cout << "No Talent" << std::endl;
}

std::string Hero::getResume() { return "No resume"; }

void Hero::getRace()
{
	std::cout << "No Race" << std::endl;
}
void Hero::raceCapacity()
{
	std::cout << "No Capacity" << std::endl;
}
void Hero::showClass()
{
	std::cout << "No Class" << std::endl;
}

void Hero::getArmor()
{
	std::cout << "No Armor" << std::endl;
}
void Hero::getWeapon()
{
	std::cout << "No Weapon" << std::endl;
}

int Hero::rollDice()
{
	return (std::rand() % 10) + 1;
}

void Hero::increaseStat(const std::string& stat)
{
	int roll = rollDice();
	std::cout << "Rolled a " << roll << " on a 20-sided die.\n";

	if (stat == "health")
	{
		m_health += roll;
	}
	else if (stat == "mana")
	{
		m_mana += roll;
	}
	else if (stat == "stamina")
	{
		m_stamina += roll;
	}
	else if (stat == "strength")
	{
		m_strength += roll;
	}
	else {
		std::cout << "Unknown stat.\n";
		return;
	}
	std::cout << "Increased " << stat << " by " << roll << " points.\n";
}

void Hero::setArmor(int value) {}

int Hero::getArmorValue()
{
	return 0;
}
void Hero::displayArmorValue()
{
	std::cout << "No Armor Value" << std::endl;
}

void Hero::displayStats()
{
	std::cout << "Health: " << m_health << "\n";
	std::cout << "Mana: " << m_mana << "\n";
	std::cout << "Stamina: " << m_stamina << "\n";
	std::cout << "Strength: " << m_strength << "\n";
}

int Hero::getDamage()
{
	return 0;
}

void Hero::modifyHealth(int amount) {}
void Hero::modifyStamina(int amount) {}
void Hero::modifyMana(int amount) {}
void Hero::modifyStrength(int amount) {}
void Hero::applyTalent() {}

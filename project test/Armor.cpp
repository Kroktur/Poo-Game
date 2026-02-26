#include "Armor.h"
#include <iostream>

void Nothing::getArmor()
{
	std::cout << "No Armor" << std::endl;
}
void Heavy::getArmor()
{
	std::cout << "Heavy Armor" << std::endl;
}

void Medium::getArmor()
{
	std::cout << "Medium Armor" << std::endl;
}

void Light::getArmor()
{
	std::cout << "Light Armor" << std::endl;
}

void Nothing::setArmor(int value)
{
	m_hero->setArmor(0);
}

void Heavy::setArmor(int value)
{
	m_hero->setArmor(m_armor);
}

void Medium::setArmor(int value)
{
	m_hero->setArmor(m_armor);
}

void Light::setArmor(int value)
{
	m_hero->setArmor(m_armor);
}

int Heavy::getArmorValue()
{
	return m_armor;
}
void Heavy::displayArmorValue()
{
	std::cout << "Armor Value: " << m_armor << std::endl;
}

int Medium::getArmorValue()
{
	return m_armor;
}
void Medium::displayArmorValue()
{
	std::cout << "Armor Value: " << m_armor << std::endl;
}

int Light::getArmorValue()
{
	return m_armor;
}
void Light::displayArmorValue()
{
	std::cout << "Armor Value: " << m_armor << std::endl;
}
#pragma once
#include "Hero.h"

enum class Rarity
{
	COMMON,
	RARE,
	EPIC,
	LEGENDARY,
	RARITY_NB
};

static Rarity getRandomRarity()
{
	std::srand(time(NULL));

	return Rarity(std::rand() % int(Rarity::RARITY_NB));
}

class WeaponDecorator : public Hero
{
protected:
	IHero* m_hero;
	int m_damage;
	Rarity m_rarity;
public:
	WeaponDecorator(IHero* hero, Rarity rarity = Rarity::COMMON)
		: m_hero(hero), m_rarity(rarity) {}

	WeaponDecorator();

	std::string getResume() { return m_hero->getResume(); }
	void getWeapon() { m_hero->getWeapon(); }
	void getArmor() { m_hero->getArmor(); }
	void showClass() { m_hero->showClass(); }
	void getRace() { m_hero->getRace(); }
	void raceCapacity() { m_hero->raceCapacity(); }
	void increaseStat(std::string stat) { m_hero->increaseStat(stat); }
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

class noWeapon : public WeaponDecorator
{
protected:
	int m_damage = 0;

public:
	noWeapon(IHero* hero, int damage = 0, Rarity rarity = Rarity::COMMON)
		: WeaponDecorator(hero, rarity)
		, m_damage(damage) {}

	noWeapon() : m_damage(0) {}

	void getWeapon() override;
	int getDamage() override;

};

class Sword : public WeaponDecorator
{
protected:
	int m_damage = 25;

public:
	Sword(IHero* hero, Rarity rarity = getRandomRarity())
		: WeaponDecorator(hero, rarity) {}

	Sword(int damage, IHero* hero, Rarity rarity = getRandomRarity())
		: WeaponDecorator(hero, rarity)
		, m_damage(damage) {}

	void getWeapon() override;
	int getDamage() override;

};

class Bow : public WeaponDecorator
{
protected:
	int m_damage = 15;

public:
	Bow(IHero* hero, Rarity rarity = getRandomRarity())
		: WeaponDecorator(hero, rarity) {}

	Bow(int damage, IHero* hero, Rarity rarity = getRandomRarity())
		: WeaponDecorator(hero, rarity)
		, m_damage(damage) {}

	void getWeapon() override;
	int getDamage() override;

};

class Staff : public WeaponDecorator
{
protected:
	int m_damage = 20;

public:
	Staff(IHero* hero, Rarity rarity = getRandomRarity())
		: WeaponDecorator(hero, rarity) {}

	Staff(int damage, IHero* hero, Rarity rarity = getRandomRarity())
		: WeaponDecorator(hero, rarity)
		, m_damage(damage) {}

	void getWeapon() override;
	int getDamage() override;
};
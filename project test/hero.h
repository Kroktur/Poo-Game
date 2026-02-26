#pragma once
#include "IHero.h"
#include <cstdlib>
#include <ctime>

class Hero : public IHero
{
protected:
    int m_health = 10;
    int m_mana = 10;
    int m_stamina = 10;
    int m_strength = 10;

public:
    Hero() { std::srand(time(NULL)); }
    Hero(int health, int mana, int stamina, int strength);
    ~Hero() = default;

    void getArmor(); // ok
    void getWeapon(); // ok
    void getTalent();
    std::string getResume(); // ok
    void getRace(); // ok
    void raceCapacity(); // ok
    void showClass(); // ok
    void displayStats();
    void increaseStat(const std::string& stat);
    int rollDice();
    void setArmor(int value);// ok
    int getArmorValue(); // ok
    void displayArmorValue(); // ok
    int getDamage(); // ok
    void getName(); // ok 
    void applyTalent();
    void modifyHealth(int amount);
    void modifyStamina(int amount);
    void modifyMana(int amount);
    void modifyStrength(int amount);
};
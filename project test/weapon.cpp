#include "Weapon.h"
#include <iostream>

WeaponDecorator::WeaponDecorator()
    : m_hero()
    , m_damage()
    , m_rarity(getRandomRarity()) {}

void noWeapon::getWeapon()
{
    std::cout << "No Weapon" << std::endl;
}

void Sword::getWeapon()
{
    switch (m_rarity)
    {
    case Rarity::COMMON:
        std::cout << "\033[32m" << "Common " << "\033[0m" << "Sword" << std::endl;
        return;
    case Rarity::RARE:
        std::cout << "\033[34m" << "Rare " << "\033[0m" << "Sword" << std::endl;
        return;
    case Rarity::EPIC:
        std::cout << "\033[35m" << "Epic " << "\033[0m" << "Sword" << std::endl;
        return;
    case Rarity::LEGENDARY:
        std::cout << "\033[38;5;214m" << "Legendary " << "\033[0m" << "Sword" << std::endl;
        return;
    default:
        return;
    }
}

void Bow::getWeapon()
{
    switch (m_rarity)
    {
    case Rarity::COMMON:
        std::cout << "\033[32m" << "Common " << "\033[0m" << "Bow" << std::endl;
        return;
    case Rarity::RARE:
        std::cout << "\033[34m" << "Rare " << "\033[0m" << "Bow" << std::endl;
        return;
    case Rarity::EPIC:
        std::cout << "\033[35m" << "Epic " << "\033[0m" << "Bow" << std::endl;
        return;
    case Rarity::LEGENDARY:
        std::cout << "\033[38;5;214m" << "Legendary " << "\033[0m" << "Bow" << std::endl;
        return;
    default:
        return;
    }
}

void Staff::getWeapon()
{
    switch (m_rarity)
    {
    case Rarity::COMMON:
        std::cout << "\033[32m" << "Common " << "\033[0m" << "Staff" << std::endl;
        return;
    case Rarity::RARE:
        std::cout << "\033[34m" << "Rare " << "\033[0m" << "Staff" << std::endl;
        return;
    case Rarity::EPIC:
        std::cout << "\033[35m" << "Epic " << "\033[0m" << "Staff" << std::endl;
        return;
    case Rarity::LEGENDARY:
        std::cout << "\033[38;5;214m" << "Legendary " << "\033[0m" << "Staff" << std::endl;
        return;
    default:
        return;
    }
}

int noWeapon::getDamage()
{
    return 0;
}

int Sword::getDamage()
{
    int baseDamage = m_damage;

    switch (m_rarity)
    {
    case Rarity::COMMON:
        std::cout << "\033[32m" << "Common " << "\033[0m" << "Sword damage : " ;
        std::cout << baseDamage << std::endl;
        return baseDamage;
    case Rarity::RARE:
        std::cout << "\033[34m" << "Rare " << "\033[0m" << "Sword damage : " ;
        std::cout << baseDamage + 5 << std::endl;
        return baseDamage + 5;
    case Rarity::EPIC:
        std::cout << "\033[35m" << "Epic " << "\033[0m" << "Sword damage : " ;
        std::cout << baseDamage + 10 << std::endl;
        return baseDamage + 10;
    case Rarity::LEGENDARY:
        std::cout << "\033[38;5;214m" << "Legendary " << "\033[0m" << "Sword damage : ";
        std::cout << baseDamage + 15 << std::endl;
        return baseDamage + 15;
    default:
        return baseDamage;
    }
}

int Staff::getDamage()
{
    int baseDamage = m_damage;

    switch (m_rarity)
    {
    case Rarity::COMMON:
        std::cout << "\033[32m" << "Common " << "\033[0m" << "Staff damage : " ;
        std::cout << baseDamage << std::endl;
        return baseDamage;
    case Rarity::RARE:
        std::cout << "\033[34m" << "Rare " << "\033[0m" << "Staff damage : " ;
        std::cout << baseDamage + 5 << std::endl;
        return baseDamage + 5;
    case Rarity::EPIC:
        std::cout << "\033[35m" << "Epic " << "\033[0m" << "Staff damage : " ;
        std::cout << baseDamage + 10 << std::endl;
        return baseDamage + 10;
    case Rarity::LEGENDARY:
        std::cout << "\033[38;5;214m" << "Legendary " << "\033[0m" << "Staff damage : " ;
        std::cout << baseDamage + 15 << std::endl;
        return baseDamage + 15;
    default:
        return baseDamage;
    }
}

int Bow::getDamage()
{
    int baseDamage = m_damage;

    switch (m_rarity)
    {
    case Rarity::COMMON:
        std::cout << "\033[32m" << "Common " << "\033[0m" << "Bow damage : " ;
        std::cout << baseDamage << std::endl;
        return baseDamage;
    case Rarity::RARE:
        std::cout << "\033[34m" << "Rare " << "\033[0m" << "Bow damage : " ;
        std::cout << baseDamage + 5 << std::endl;
        return baseDamage + 5;
    case Rarity::EPIC:
        std::cout << "\033[35m" << "Epic " << "\033[0m" << "Bow damage : " ;
        std::cout << baseDamage + 10 << std::endl;
        return baseDamage + 10;
    case Rarity::LEGENDARY:
        std::cout << "\033[38;5;214m" << "Legendary " << "\033[0m" << "Bow damage : " ;
        std::cout << baseDamage + 15 << std::endl;
        return baseDamage + 15;
    default:
        return baseDamage;
    }
}
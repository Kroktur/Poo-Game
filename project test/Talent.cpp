#include "talent.h"
#include <iostream>

void strengthBoost::applyTalent()
{
	m_hero->modifyStrength(m_strength += m_bonusStat);
}

void manaBoost::applyTalent()
{
	m_hero->modifyMana(m_mana += m_bonusStat);
}

void staminaBoost::applyTalent()
{
	m_hero->modifyStamina(m_stamina += m_bonusStat);
}

void healthBoost::applyTalent()
{
	m_hero->modifyHealth(m_health += m_bonusStat);
}
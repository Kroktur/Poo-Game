#include "Race.h"
#include <fstream>
#include <iostream>

void Human::getRace()
{
	std::cout << "Human" << std::endl;
}

void Elf::getRace()
{
	std::cout << "Elf" << std::endl;
}

void Orc::getRace()
{
	std::cout << "Orc" << std::endl;
}

void Dwarf::getRace()
{
	std::cout << "Dwarf" << std::endl;
}

std::string Human::getResume()
{
	std::ifstream myFile("ressource/human.txt");
	if (!myFile) 
	{
		std::cerr << "Error opening file!" << std::endl;
		return "df";
	}
	std::string line;
	std::string description;

	while (std::getline(myFile, line))
	{
		if (!line.empty())
		{
			description += line + "\n";
		}
	}
	return description;
}

std::string Elf::getResume()
{
	std::ifstream myFile("ressource/elf.txt");
	std::string line;
	std::string description;

	while (std::getline(myFile, line))
	{
		if (!line.empty())
		{
			description += line + "\n";
		}
	}
	return description;
}

std::string Orc::getResume()
{
	std::ifstream myFile("ressource/orc.txt");
	std::string line;
	std::string description;

	while (std::getline(myFile, line))
	{
		if (!line.empty())
		{
			description += line + "\n";
		}
	}
	return description;
}

std::string Dwarf::getResume()
{
	std::ifstream myFile("ressource/dwarf.txt");
	std::string line;
	std::string description;

	while (std::getline(myFile, line))
	{
		if (!line.empty())
		{
			description += line + "\n";
		}
	}
	return description;
}
void Human::raceCapacity()
{
	std::cout << "Humans are diplomate !\nPeople will trade easier with you." << std::endl;
}

void Elf::raceCapacity()
{
	std::cout << "Elves are beauty. Their eyes are perfect.\nSo perfect that it gives you advantage at night." << std::endl;
}

void Orc::raceCapacity()
{
	std::cout << "Orcs are born to fight !\nYou can use weapons in both hands !" << std::endl;
}

void Dwarf::raceCapacity()
{
	std::cout << "Dwarves are born to be blacksmiths !\nYour crafting skills will increase faster !" << std::endl;
}
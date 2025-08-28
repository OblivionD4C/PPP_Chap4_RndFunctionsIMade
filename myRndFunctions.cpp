#include <iostream>
#include <ctime>
#include <string>
#include <vector>
#include <random>
#include <stdexcept>
#include "RndFunction01.h"
using string = std::string;
std::time_t currentTime = time(0);
std::default_random_engine engine(static_cast<unsigned int>(currentTime)); //random engine with a current time seed


char narrowIntToChar(int target)
{
	char c = static_cast<char>(target);
	if (static_cast<int>(c) != target)
	{
		throw std::invalid_argument("narrow not safe , loss of data");
	}
	return c;
}
int rndNum(int min,int max)
{
	std::uniform_int_distribution<int> range(min, max);
	int res = range(engine);
	return res;
}

char rndChar(char min , char max) //returns a random charter based on a given range , from a-z or anything else.
{
	if (min < 'a' || max > 'z')
	{
		throw std::invalid_argument("Characters must be between 'a' and 'z'");
	}
	std::uniform_int_distribution<int> letterDist(static_cast<int>(min), static_cast<int>(max));
	char res = narrowIntToChar(letterDist(engine));
	return res;
}

std::string rndLettersString(int minLength , int maxLength)
{
	std::uniform_int_distribution rndLength(minLength, maxLength);
	string str = "";
	for (int i = 0; i < rndLength(engine); i++)
	{
		str += rndChar('a', 'z');
	}
	return str;
}



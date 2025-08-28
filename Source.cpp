#include <iostream>
#include "RndFunction01.h"


int main()
{

	try
	{
		for (int i = 0; i <= 10; ++i)
			std::cout << rndLettersString(99, 100) << '\n';
	}
	catch (std::invalid_argument& e)
	{
		std::cerr << "error" << '\t' << e.what() << '\n';
	}
	catch (std::exception& e)
	{
		std::cerr << "error" << '\t' << e.what() << '\n';
	}

}
#include <iostream>

int main()
{
	int year;

	std::cout << "Enter a year: ";
	std::cin >> year;

	if (year < 1)
	{
		std::cout << "Invalid year! Enter a positive year." << std::endl;
		return 0;
	}

	int century = (year - 1) / 100 + 1;
	int lastTwoDigits = century % 100;
	const char* suffix = "th";

	if (lastTwoDigits < 11 || lastTwoDigits > 13)
	{
		switch (century % 10)
		{
		case 1:
			suffix = "st";
			break;
		case 2:
			suffix = "nd";
			break;
		case 3:
			suffix = "rd";
			break;
		}
	}

	std::cout << century << suffix << " century" << std::endl;
	return 0;
}

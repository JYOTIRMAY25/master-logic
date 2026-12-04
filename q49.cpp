// Take two dates (day and month) and determine which one comes first in the calendar.

#include <iostream>

int main()
{
    int day1, month1, day2, month2;

    std::cout << "Enter first date (day month): ";
    std::cin >> day1 >> month1;

    std::cout << "Enter second date (day month): ";
    std::cin >> day2 >> month2;

    int daysInMonth1 = 0, daysInMonth2 = 0;

    if (month1 >= 1 && month1 <= 12)
    {
        if (month1 == 2)
            daysInMonth1 = 28;
        else if (month1 == 4 || month1 == 6 || month1 == 9 || month1 == 11)
            daysInMonth1 = 30;
        else
            daysInMonth1 = 31;
    }

    if (month2 >= 1 && month2 <= 12)
    {
        if (month2 == 2)
            daysInMonth2 = 28;
        else if (month2 == 4 || month2 == 6 || month2 == 9 || month2 == 11)
            daysInMonth2 = 30;
        else
            daysInMonth2 = 31;
    }

    if (day1 < 1 || day1 > daysInMonth1 ||
        day2 < 1 || day2 > daysInMonth2)
    {
        std::cout << "Invalid date!" << std::endl;
    }
    else if (month1 < month2 || (month1 == month2 && day1 < day2))
    {
        std::cout << "First date comes first in the calendar." << std::endl;
    }
    else if (month2 < month1 || (month1 == month2 && day2 < day1))
    {
        std::cout << "Second date comes first in the calendar." << std::endl;
    }
    else
    {
        std::cout << "Both dates are the same." << std::endl;
    }

    return 0;
}

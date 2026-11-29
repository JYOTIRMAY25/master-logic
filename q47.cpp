// Take a 3-digit number and check if the sum of the first and last digit equals the middle dgit.

#include <iostream>

int main()
{
    int n, first, middle, last;

    std::cout << "Enter a 3-digit number: ";
    std::cin >> n;

    if (n >= 100 && n <= 999)
    {
        // Extract digits
        first = n / 100;
        middle = (n / 10) % 10;
        last = n % 10;

        // Check the condition
        if (first + last == middle)
        {
            std::cout << "Condition satisfied";
        }
        else
        {
            std::cout << "Condition not satisfied";
        }
    }
    else
    {
        std::cout << "Invalid input! Enter a 3-digit number.";
    }

    return 0;
}
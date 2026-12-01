// Take an integer (1–9999) and check if the sum of its digits is greater than the product of its digits.

#include <iostream>

int main()
{
    int n;

    std::cout << "Enter an integer (1-9999): ";
    std::cin >> n;

    if (n >= 1 && n <= 9999)
    {
        int sum = 0;
        int product = 1;

        while (n > 0)
        {
            int digit = n % 10;
            sum += digit;
            product *= digit;
            n /= 10;
        }

        if (sum > product)
        {
            std::cout << "Sum is greater than product";
        }
        else
        {
            std::cout << "Sum is not greater than product";
        }
    }
    else
    {
        std::cout << "Invalid input! Enter an integer from 1 to 9999.";
    }

    return 0;
}
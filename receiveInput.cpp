#include "receiveInput.h"
#include <iostream>
#include <limits>

unsigned int receiveUnsignedInt() 
{
    double input = 0;
    bool invalidInput = true;
    do
    {
        if (std::cin >> input) 
        {
            if (input >= 0) 
            {
                if (input == static_cast<unsigned int>(input)) 
                {
                    invalidInput = false;
                }
                else
                {
                    std::cout << "Decimal Entered. Please enter a valid positive whole number: ";
                }
            }
            else 
            {
                std::cout << "Negative Entered. Please enter a valid positive whole number: ";
            }
        }
        else 
        {
            std::cin.clear(); // Clear the error flag
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a valid positive whole number: ";
        }
    }
    while (invalidInput);
    return static_cast<unsigned int>(input);
}

float receivePositiveFloat() 
{
    float input = 0;
    bool invalidInput = true;
    do
    {
        if (std::cin >> input) 
        {
            if (input >= 0) 
            {
                invalidInput = false;
            }
            else 
            {
                std::cout << "Negative Entered. Please enter a valid positive number: ";
            }
        }
        else 
        {
            std::cin.clear(); // Clear the error flag
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a valid positive number: ";
        }
    }
    while (invalidInput);
    return input;
}

float receiveFloat()
{
    float input;
    while(!(std::cin >> input))
    {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Please enter a valid number: ";
    }
    return input;
}
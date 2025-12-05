#include "Array.hpp"
#include <iostream>

int main(void)
{
    Array<int> numbers(5);
    
    for (unsigned int i = 0; i < numbers.size(); i++)
        numbers[i] = i * 2;
    
    for (unsigned int i = 0; i < numbers.size(); i++)
        std::cout << numbers[i] << std::endl;
    
    try
    {
        numbers[10] = 0;
    }
    catch(std::exception& e)
    {
        std::cout << "Error: out of bounds" << std::endl;
    }
    
    return 0;
}
#include <iostream>
#include "iter.hpp"

template <typename T>
void print(T const & x)
{
    std::cout << x << std::endl;
}

template <typename T>
void increment(T & x)
{
    x++;
}

int main(void)
{
    int intArray[] = {0, 1, 2, 3, 4};
    std::cout << "Int array:" << std::endl;
    iter(intArray, 5, print<int>);    
    std::cout << std::endl;

    std::string strArray[] = {"Hello", "World"};
    std::cout << "String array:" << std::endl;
    iter(strArray, 2, print<std::string>);
    std::cout << std::endl;
    
    std::cout << "After incrementing int array:" << std::endl;
    iter(intArray, 5, increment<int>);
    iter(intArray, 5, print<int>);
    
    return 0;
}
// A pointer is an object that holds a memory address (typically of another variable) as its value. This allows us to store the address of some other object to use later.
/*
    int;  // a normal int
    int&; // an lvalue reference to an int value

    int*; // a pointer to an int value (holds the address of an integer value)
*/
#include <iostream>

int getValue(int y)
{
    return y; // print the value of variable x
}

int* getAddress(int &y)
{
    return &y; // print the memory address of variable x
}

int main()
{
    int x{ 5 };
    std::cout << getValue(x) << '\n';
    std::cout << getAddress(x) << '\n';

    return 0;
}
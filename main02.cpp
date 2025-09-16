// Using std::optional as an optional function parameter
#include <iostream>
#include <optional>

void printIDNumber(std::optional<const int> id = std::nullopt)
{
    if (id)
        std::cout << "Your ID number is " << *id << ".\n";
    else
        std::cout << "Your ID number is not known.\n";
}

int main()
{
    printIDNumber(); // we don't know the user's ID yet

    int userid { 34 };
    printIDNumber(userid); // we know the user's ID now

    printIDNumber(62); // we can also pass an rvalue

    return 0;
}
/*
    There are two advantages to this approach:

    It effectively documents that the parameter is optional.
    We can pass in an rvalue (since std::optional will make a copy).

    However, because std::optional makes a copy of its argument, this becomes problematic when T is an expensive-to-copy type (like std::string). 
    With normal function parameters, we worked around this by making the parameter a const lvalue reference, so that a copy would not be made. 
    Unfortunately, as of C++23 std::optional does not support references.
*/
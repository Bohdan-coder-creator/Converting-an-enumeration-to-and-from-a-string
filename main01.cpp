#include <iostream>

// Lvalue references to const can even bind to values of a different type, so long as those values can be implicitly converted to the reference type:

int main()
{
    // case 1
    const double& r1 { 5 };  // temporary double initialized with value 5, r1 binds to temporary

    std::cout << r1 << '\n'; // prints 5

    // case 2
    char c { 'a' };
    const int& r2 { c };     // temporary int initialized with value 'a', r2 binds to temporary

    std::cout << r2 << '\n'; // prints 97 (since r2 is a reference to int)

    return 0;
}

/*
    In case 1, a temporary object of type double is created and initialized with int value 5. Then const double& r1 is bound to that temporary double object.

    In case 2, a temporary object of type int is created and initialized with char value a. Then const int& r2 is bound to that temporary int object.

    In both cases, the type of the reference and the type of the temporary match.
*/
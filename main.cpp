#include <iostream>

int main()
{
    const int x { 5 };    // x is a non-modifiable lvalue
    const int& ref { x }; // okay: ref is a an lvalue reference to a const value

    return 0;
}

/*
    Because lvalue references to const treat the object they are referencing as const, 
    they can be used to access but not modify the value being referenced:
    
    #include <iostream>

    int main()
    {
        const int x { 5 };    // x is a non-modifiable lvalue
        const int& ref { x }; // okay: ref is a an lvalue reference to a const value

        std::cout << ref << '\n'; // okay: we can access the const object
        ref = 6;                  // error: we can not modify an object through a const reference

        return 0;
    }
*/
/*
    In most cases, a function parameter is used only to receive an input from the caller. 
    Parameters that are used only for receiving input from the caller are sometimes called in parameters.
*/
#include <iostream>

void print(int x) // x is an in parameter
{
    std::cout << x << '\n';
}

void print(const std::string& s) // s is an in parameter
{
    std::cout << s << '\n';
}

int main()
{
    print(5);
    std::string s { "Hello, world!" };
    print(s);

    return 0;
}
//  In-parameters are typically passed by value or by const reference.
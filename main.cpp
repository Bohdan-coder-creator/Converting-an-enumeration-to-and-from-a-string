/*
    In cases where we’re passing a class type back to the caller, we may (or may not) want to return by reference instead. Return by reference returns a reference that is bound to the object being returned, which avoids making a copy of the return value. 
    To return by reference, we simply define the return value of the function to be a reference type:
*/
#include <iostream>
#include <string>

const std::string& getProgramName() // returns a const reference
{
    static const std::string s_programName { "Calculator" }; // has static duration, destroyed at end of program

    return s_programName;
    /*
    Using return by reference has one major caveat: the programmer must be sure that the object being referenced outlives the function returning the reference. Otherwise, the reference being returned will be left dangling (referencing an object that has been destroyed), and use of that reference will result in undefined behavior.
    As example:
    */
    const std::string s_programName { "Calculator" }; // now a non-static local variable, destroyed when function ends

    return s_programName;
}

int main()
{
    std::cout << "This program is named " << getProgramName();

    return 0;
}
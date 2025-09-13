/*
    If a parameter is passed into a function by reference, it’s safe to return that parameter by reference. 
    This makes sense: in order to pass an argument to a function, the argument must exist in the scope of the caller. 
    When the called function returns, that object must still exist in the scope of the caller.
*/
#include <iostream>
#include <string>

// Takes two std::string objects, returns the one that comes first alphabetically
const std::string& firstAlphabetical(const std::string& a, const std::string& b)
{
	return (a < b) ? a : b; // We can use operator< on std::string to determine which comes first alphabetically
}

int main()
{
	std::string hello { "Hello" };
	std::string world { "World" };

	std::cout << firstAlphabetical(hello, world) << '\n';

	return 0;
}
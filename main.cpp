#include <iostream>

int return5()
{
    return 5;
}

int main()
{
    int x{};
    const double d{};

    int y { x }; // x is a modifiable lvalue expression
    const double e { d }; // d is a non-modifiable lvalue expression

	int q{ 5 }; // 5 is an rvalue expression
    const double w{ 1.2 }; // 1.2 is an rvalue expression

    int e { q }; // x is a modifiable lvalue expression
    const double r { d }; // d is a non-modifiable lvalue expression
    int z { return5() }; // return5() is an rvalue expression (since the result is returned by value)

    int c { q + 1 }; // x + 1 is an rvalue expression
    int z { static_cast<int>(d) }; // the result of static casting d to an int is an rvalue expression
    return 0;
}

/*
	Key insight

	Lvalue expressions evaluate to an identifiable object.
	Rvalue expressions evaluate to a value.

	An assignment operation requires its left operand to be a modifiable lvalue expression.(main01.cpp -->>)
*/
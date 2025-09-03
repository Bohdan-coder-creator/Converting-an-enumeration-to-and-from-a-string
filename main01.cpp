#include <iostream>

int main()
{
    int x{};

    // Assignment requires the left operand to be a modifiable lvalue expression and the right operand to be an rvalue expression
    x = 5; // valid: x is a modifiable lvalue expression and 5 is an rvalue expression
    5 = x; // error: 5 is an rvalue expression and x is a modifiable lvalue expression

	int z{ 1 };
    int y{ 2 };

    z = y; // y is not an rvalue, but this is legal

    return 0;
}

/*
	An assignment operation requires its left operand to be a modifiable lvalue expression. 
	The latter assignment (5 = x) fails because the left operand expression 5 is an rvalue, not a modifiable lvalue.

	An lvalue will implicitly convert to an rvalue. This means an lvalue can be used anywhere an rvalue is expected.
	An rvalue, on the other hand, will not implicitly convert to an lvalue.
*/
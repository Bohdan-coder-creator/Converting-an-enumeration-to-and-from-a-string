/* 
    C++ has two different categories of compound types that can be used to create program-defined types:
    Enumerated types (including unscoped and scoped enumerations)
    Class types (including structs, classes, and unions). 
*/

// Define a program-defined type named Fraction so the compiler understands what a Fraction is
// (we'll explain what a struct is and how to use them later in this chapter)
// This only defines what a Fraction type looks like, it doesn't create one
struct Fraction
{
	int numerator {};
	int denominator {};
};

// Now we can make use of our Fraction type
int main()
{
	Fraction f { 3, 4 }; // this actually instantiates a Fraction object named f

	return 0;
}
/*
    In this example, we’re using the struct keyword to define a new program-defined type named Fraction (in the global scope, so it can be used anywhere in the rest of the file). 
    This doesn’t allocate any memory -- it just tells the compiler what a Fraction looks like, so we can allocate objects of a Fraction type later. 
    Then, inside main(), we instantiate (and initialize) a variable of type Fraction named f.
*/
int main()
{
    int* ptr { nullptr }; // can use nullptr to initialize a pointer to be a null pointer

    int value { 5 };
    int* ptr2 { &value }; // ptr2 is a valid pointer
    ptr2 = nullptr; // Can assign nullptr to make the pointer a null pointer

    someFunction(nullptr); // we can also pass nullptr to a function that has a pointer parameter

    return 0;
}
/*
    Much like the keywords true and false represent Boolean literal values, the nullptr keyword represents a null pointer literal. 
    We can use nullptr to explicitly initialize or assign a pointer a null value.
*/
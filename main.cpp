/*
    When we define an enumeration, each enumerator is automatically associated with an integer value based on its position in the enumerator list. 
    By default, the first enumerator is given the integral value 0, and each subsequent enumerator has a value one greater than the previous enumerator:
*/
enum Color
{
    black,   // 0
    red,     // 1
    blue,    // 2
    green,   // 3
    white,   // 4
    cyan,    // 5
    yellow,  // 6
    magenta, // 7
};

int main()
{
    Color shirt{ blue }; // shirt actually stores integral value 2

    return 0;
}
//  It is possible to explicitly define the value of enumerators. These integral values can be positive or negative, and can share the same value as other enumerators. 
//  Any non-defined enumerators are given a value one greater than the previous enumerator.
enum Animal
{
    cat = -3,    // values can be negative
    dog,         // -2
    pig,         // -1
    horse = 5,
    giraffe = 5, // shares same value as horse
    chicken,     // 6
};
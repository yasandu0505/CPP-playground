#include <iostream>

int main() {
    // In C++, you can print different types of data to the console using std::cout.
    std::cout << 5;
    std::cout << -6.5;
    std::cout << '$';

    // defining a variable in C++ is done by specifying the type of the variable followed by its name and an optional initial value.
    int myInteger = 10; // this is an integer variable
    double myDouble = 3.14; // this is a double variable (a floating-point number)
    char myChar = 'A'; // this is a character variable

    int x ;// this is a variable declaration without initialization. object type is int and variable [name of the object] is x.

    int width; // defining an integer named wdith
    width = 5; // assigning the value 5 to the variable width. this is called variable assignment. [copy assignment] because we are copying the value 5 into the variable width.
    std::cout << width; 

    width = 7; // previous value of width (5) is overwritten with the new value (7). this is called variable reassignment.
    std::cout << width;

    // Variable Initialization
    int a; // default initialization [no initializer]

    // Traditional initialization forms
    int b = 0; // copy initialization
    int c(0); // direct initialization

    // Modern Initialization forms
    int d{0}; // direct-list initialization (also known as uniform initialization)
    int e{}; // value initialization (default initialization for built-in types, initializes to zero)

    // Note: in list intialization if you try to initialize a variable with a value that is not compatible with the variable's type, it will result in a compile-time error. This is one of the advantages of using list initialization as it helps prevent unintended type conversions and promotes safer code.
    // for example,
    int f{3.14}; // this will cause a compile-time error because 3.14 is a double and cannot be implicitly converted to an int without potential loss of data.
    // but it works with copy intialization and direct initialization because they allow implicit conversions.
    int g = 3.14; // this will compile and g will be assigned the value 3, as the fractional part is truncated during the implicit conversion from double to int.
    int h(3.14); // this will also compile and h will be assigned the value 3 for the same reason as above.


    // If we have a initialized variable and we have not used it on the code, the compiler will throw a warning or may be an error depending on the compiler settings.
    // So as a good practice, we should always use the variables that we have initialized.
    // If we are okay with not using an initialized variable, we can use the [[maybe_unused]] attribute to indicate to the compiler that we are intentionally not using the variable and to suppress any warnings about it.
    [[maybe_unused]] int unusedVariable = 42; // this variable is initialized but not used, and the [[maybe_unused]] attribute tells the compiler not to warn about it.
    return 0;
}
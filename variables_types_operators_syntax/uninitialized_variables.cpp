#include <iostream>
#include <ostream>

int main() {
    // vairbale as defined but has not initialized. so it will have a garbage value.
    int x;
    // this will print that garbage value.
    std::cout << x << std::endl;
    // here we are initializing the variable with a value.
    std::cout << "Enter a number : ";
    // the grabse value get overwritten by the value that user inputs.
    std::cin >> x;
    std::cout << "You entered: " << x << std::endl;
    return 0;

}
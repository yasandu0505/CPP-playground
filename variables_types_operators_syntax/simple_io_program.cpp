#include <iostream>

int main() {
    std::cout << "Hello\n";
    std::cout << "Please enter two numbers: ";

    // this works even without the initialization because the intialized value always get overwritten by the valu that user inputs.
    int x{}; 
    int y{};
 
    // input mutiple values separated by space.
    std::cin >> x >> y;

    std::cout << "You entered: " << x << " and " << y << std::endl;

    return 0;
}

int main_two() {
    int x{};
    int y{};
    std::cout << "Enter a number : ";
    std::cin >> x;
    std::cout << "Enter a number : ";
    std::cin >> y;
    std::cout << "You entered: " << x << " and " << y << std::endl;
    return 0;
}

// in here if we enter the 5 and then wait for the second input and enter 4 , we will get "You entered: 5 and 4" as the output.
// but if we enter 5 space 4 and then press the enter key , we will get "You entered: 5 and 4" but we did not get the chance to enter the second value. because there was a value inside the buffer which did not got extracted in the first attempt , so it got extracted in the second attempt.
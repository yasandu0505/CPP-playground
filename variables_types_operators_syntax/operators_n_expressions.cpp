#include <iostream>

int main(){
    // operators and expressions
    std::cout << "Enter the number: ";
    int x{};
    int d_value{};
    int t_value{};
    std::cin >> x;
    d_value = x * 2;
    t_value = x * 3;
    std::cout << "Double value of " << x << " is : " << d_value << '\n';
    std::cout << "Triple value of " << x << " is : " << t_value << '\n';
    // we can also do this in a single line. like this.
    // std::cout << "Double value of " << x << " is : " << x * 2 << '\n';
    // std::cout << "Triple value of " << x << " is : " << x * 3 << '\n';
    return 0;
}
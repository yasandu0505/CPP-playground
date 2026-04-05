// This is a simple C++ program that prints "C++ is working!" to the console.

#include <iostream> // standard input/output stream library
using namespace std; // use the standard namespace to avoid prefixing std:: before every standard library object

// The main function is the entry point of the program. It returns an integer value to indicate the success or failure of the program execution.
// In this case, it returns 0 to indicate that the program executed successfully.
// Similar to python sys.exit(0) which indicates successful execution.
// cout is used to print output to the console, and endl is used to insert a newline character after the output.
int main() {
    cout << "C++ is working!" << endl;
    return 0;
}

// To compile and run this program, you can use a C++ compiler like clang++.
// For example, you can run the following commands in your terminal:
// clang++ main.cpp -o main <- main can be anything you want to name the output executable file
// ./main <- this will execute the compiled program and you should see "C++ is working!" printed in the console.
// Function overloading is a feature in C++ that allows multiple functions to have the same name but different parameter lists. The compiler differentiates the functions by their signature, which includes the number and types of parameters.
#include <iostream>
using namespace std;

// Function to add two integers
int add(int a, int b)
{
    return a + b;
}

// Function to add three integers
int add(int a, int b, int c)
{
    return a + b + c;
}



int main()
{
    cout << "Addition of two integers: " << add(5, 10) << endl;
    cout << "Addition of three integers: " << add(5, 10, 15) << endl;

    return 0;
}

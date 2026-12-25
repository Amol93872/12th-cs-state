
#include <iostream>          // Header file for input and output
using namespace std;         // Allows us to use cout without writing std::

int main()                   // Main function: execution starts here
{
    // Declare three integer variables
    int a = 0, b = 1, c;

    // Display the heading
    cout << "Fibonacci Series: ";

    // For loop to display the first 15 terms
    for(int i = 1; i <= 15; i++)
    {
        // Display the current value of a
        cout << a << " ";

        // Add the previous two numbers and store the result in c
        c = a + b;

        // Assign the value of b to a
        a = b;

        // Assign the value of c to b
        b = c;
    }

    return 0;                 // End the program successfully
}


#include <iostream>          // Header file for input and output
using namespace std;         // Allows us to use cout and cin directly

class Addition               // Create a class named Addition
{
    public:
        int a, b;            // Declare two integer variables

        void getData()       // Member function to accept input
        {
            cout << "Enter two numbers: ";  // Ask the user to enter numbers
            cin >> a >> b;                  // Accept two numbers
        }

        // Overload the + operator
        void operator + (Addition obj)
        {
            int sum = a + obj.a;    // Add the values of both objects
            cout << "Sum = " << sum; // Display the sum
        }
};

int main()                    // Main function: program execution starts here
{
    Addition obj1, obj2;      // Create two objects of the Addition class

    obj1.getData();           // Accept two numbers using obj1

    obj2.a = 0;               // Assign 0 to the variable a of obj2

    obj1 + obj2;              // Call the overloaded + operator

    return 0;                 // End the program successfully
}

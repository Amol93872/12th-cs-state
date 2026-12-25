// 1. What is Operator Overloading?
// Operator overloading is a feature in C++ that allows us to give a special meaning to an existing operator when working with objects of a class.

// Example: We can use the + operator to add two objects.    
#include <iostream>
using namespace std;

// Creating a class
class Addition
{
    public:
        int a;

        // Function to accept a number
        void getData()
        {
            cout << "Enter a number: ";
            cin >> a;
        }

        // Overloading the + operator
        void operator + (Addition obj)
        {
            // Adding two object values
            cout << "Sum = " << a + obj.a;
        }
};

// Main function
int main()
{
    // Creating two objects
    Addition n1, n2;

    // Accepting numbers
    n1.getData();
    n2.getData();

    // Calling overloaded + operator
    n1 + n2;

    return 0;
}




// - Addition – Class name.
// - n1, n2 – Objects.
// - operator + – Overloaded operator function.
// - n1 + n2 – Calls the overloaded operator.
// - a + obj.a – Adds the two numbers.

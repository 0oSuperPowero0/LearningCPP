#include <iostream>

using namespace std;

//forward declaration of functions
int add(int a, int b); //prototype of function
int multiply(int a, int b);
int subtract(int a, int b);
int divide(int a, int b);

int main()
{
    cout <<  add(5, 10) << endl;
    cout <<  multiply(5, 10) << endl;
    cout <<  subtract(10, 5) << endl;
    cout <<  divide(10, 5) << endl;
    return 0;
}

//defininition of functions
int add(int a, int b) // prototype is defined above, so we can define the function here
{
    return a + b;
}

int multiply(int a, int b)
{
    return a * b;
}

int subtract(int a, int b)
{
    return a - b;
}

int divide(int a, int b)
{

    if (b == 0)
    {
        cerr << "Error: Division by zero is not allowed." << endl;
        return 0; // Return 0 or handle as needed
    }
    return a / b;
}
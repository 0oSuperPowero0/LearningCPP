//Debugging and Testing
#include <iostream>

using namespace std;

void doSomething(int x)
{
    x = 1;
    cout << x << endl; // #2 -> 1
}
int main()
{
    int x = 0;
    cout << x << endl; // #1 -> 0
    doSomething(x); // x is passed by value, so the original x in main is not changed
    cout << x << endl; // #3 -> 0 // x is not changed by doSomething function because it is passed by value, not by reference
}
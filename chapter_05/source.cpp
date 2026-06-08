#include <iostream>

using namespace std;

int main()
{
    // x instance of int type, initialized with 0
    int x(0); // int x = 0;

    cout << x << " " << &x << endl;

    {
        //int x = 1; // this x is different from the x declared outside of this block
        //this is a different identifier for another memory address
        x = 1; // this is the same x declared outside of this block, we are changing its value
        cout << x << " " << &x << endl;
    }

    {
        //int x = 2;
        x = 2;
        cout << x << " " << &x << endl;
    }

    return 0; 
}
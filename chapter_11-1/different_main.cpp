#include <iostream>

void doSomething()
{    
    using namespace std; // using directive can be used inside a function to limit the scope of the using directive to that function only.

    #ifdef LIKE_APPLE
        cout << "I like apples!" << endl;
    #else
        cout << "I like oranges!" << endl; 
    #endif
}
//Defines the entry point for the console application.

#include <iostream>
#include <algorithm> // for std::max
using namespace std;

//conditional compilation
// This is a macro definition can be used anywhere in the code and will be replaced by 9 during preprocessing.
//it is similar to a constant variable but it does not have a type and it is not stored in memory. It is just a text replacement.
#define MY_NUMBER 9
// This is a macro function that takes two arguments and returns the maximum of the two. It is also a text replacement and it does not have a type.
#define MAX(a, b) (((a) > (b)) ? (a) : (b)) 
//nowadeys it is recommended to use const variables and inline functions instead of macros because they are safer and more efficient.
//Macros can cause unexpected behavior if not used carefully, 
//while const variables and inline functions are type-safe and can be optimized by the compiler.
#define LIKE_APPLE

int main()
{
    cout << MY_NUMBER << endl; // Output: 9
    cout << MAX(1 + 3, 2 ) << endl; // Output: 4
    //cout << std::max(1 + 3, 2) << endl; // Output: 4, using the standard library function instead of the macro
    //graphic cards, operating systems, (multi-platform) etc. use macros to enable or disable certain features based on the platform or configuration.
    #ifdef LIKE_APPLE
        cout << "I like apples!" << endl;
    #endif

    #ifndef LIKE_APPLE // if LIKE_APPLE(#define LIKE_APPLE) is not defined, this block will be executed
        cout << "I like oranges!" << endl; 
    #endif

    //same as above but using #else
    // #ifdef LIKE_APPLE
    //     cout << "I like apples!" << endl;
    // #else
    //     cout << "I like oranges!" << endl; 
    // #endif

    return 0;
}
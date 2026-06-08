#include <iostream>

using namespace std;

#define LIKE_APPLE

void doSomething();

int main()
{
    doSomething(); // Output: I like Oranges!
    //because LIKE_APPLE is not defined in different_main.cpp, it is only defined in main.cpp,
    //so the preprocessor will not replace LIKE_APPLE with anything and the #ifdef LIKE_APPLE will evaluate to false, so the code inside

    return 0;
}
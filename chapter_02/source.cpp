#include <iostream>

int main()
{
    int x = 1;
    x = x + 2;
    std::cout << x << std::endl;
    // #1: 3

    int y = x;
    std::cout << y << std::endl;
    // #2: 3

    // is (x + y) l-value or r-value ?
    std::cout << x + y << std::endl;
    // #3: (x + y) is 6 and right value.

    std::cout << x << std::endl;
    // #4: 3

    int z;
    std::cout << z << std::endl;
    // #5: error, garbage value

    return 0;
}
#include <iostream>

int main(void)
{
    int x = 2; // 2 is a literal
    x = 5;
    int y =  x + 3; // expression(ex. x + 3, 1 + 2, x > 0, "hello" etc.)

    std::cout << "x: " << x << std::endl;
    std::cout << "y: " << y << std::endl;
    std::cout << "1 + 2: " << 1 + 2 << std::endl;

    return 0; // statement(ex. if, for, while, switch, return etc.)
}
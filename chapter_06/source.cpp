#include <iostream>

using namespace std;

int main()
{
    int x = 2; // x is a variable, 2 is a literal, and 2 is assigned to x
    
    //binary operator example
    cout << x + 2 << endl; // x + 2 is an expression, x and 2 are operands, and + is an operator

    //Conditional operator example(조건 연산자)
    //in c++ conditional operator is also known as ternary operator because it takes three operands
    int y = (x > 1) ? 10 : 20; // y is assigned 10 if x is greater than 1, otherwise it is assigned 20
    cout << y << endl;

    return 0;
}
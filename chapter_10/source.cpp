#include <iostream>

using namespace std;

namespace MyNamespace1 // namespace declaration
{
    int doSomething(int a, int b)
    {
        return a + b;
    }
    
    namespace InnerNamespace // nested namespace
    {
        int my_function(int a, int b)
        {
            return a - b;
        }
    }
    
}

namespace MyNamespace2
{   
    int doSomething(int a, int b)
    {
        return a * b;
    }
}

int main()
{
    using namespace MyNamespace1::InnerNamespace;
    cout << my_function(5, 3) << endl; // 5 - 3 = 2

    // using namespace MyNamespace1;
    // doSomething(1, 2); // 1 + 2 = 3

    // cout << MyNamespace1::doSomething(1, 2) << endl; // 1 + 2 = 3
    // cout << MyNamespace2::doSomething(1, 2) << endl; // 1 * 2 = 2

    return 0;
}

#include <iostream> // cout, cin,m endl, etc.
#include <cstdio> // printf (C)

int main()
{
    using namespace std;

    int x = 1;

    cout << "Before your input, x is " << x << endl;

    cin >> x;
    
    cout << "Your input is " << x << endl;
    
    return 0;
}
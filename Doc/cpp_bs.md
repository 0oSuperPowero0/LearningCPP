
**Chapter_01**  
Literal  
Expression  
Statement
```C++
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
```
**Chapter_02**  
Objects  
Variables  
Left-values and Right-values  
Initialization and assignment  

```c++
#include <iostream>

int main()
{
    int x;
    x = 123; // assignment

    std::cout << x << std::endl;
    std::cout << &x << std::endl; // ampersand(&) -> address

    return 0;
}
```
```c++
#include <iostream>

int main()
{
    int x = 123; // initializazion == int x(123);

    std::cout << x << std::endl;
    std::cout << &x << std::endl; // ampersand(&) -> address

    return 0;
}
```
```c++
#include <iostream>

int main()
{
    int x;
    //if you don't initialise, then it can have garbage value

    std::cout << x << std::endl;
    //by debugging runtime error -> uninitialized
    //by releasing x = 0(default) -> somehow initialise itself and execute the programm

    return 0;
}
```
**Chapter_03**  
```c++
#include <iostream> // cout, cin,m endl, etc.
#include <cstdio> // printf(C language)

int main()
{
    using namespace std;

    int x = 1024;
    double pi = 3.141592;

    cout << "I love this programm!\n";
    //printf("I love this programm!") <- C language
    cout << "x is " << x;
    cout << " pi is " << pi << endl;

    cout << "abc" << "\t" << "def"  << endl;
    cout << "ab" << "\t" << "cdef"  << endl;

    cout << "\a"; //audio(sound) check

    return 0;
}
```
*output*
```
I love this programm!
x is 1024 pi is 3.14159
abc     def
ab      cdef
```
```c++
#include <iostream> // cout, cin,m endl, etc.
#include <cstdio> // printf(C language)

int main()
{
    using namespace std;

    int x;
    cin >> x;
    
    cout << "Your input is " << x << endl;

    return 0;

}
```
*output*
```
Before your input, x is 1
23 //input
Your input is 23
```
**Chapter_04**  
  
function  
return values  
parameters(매개변수)  
arguments(인수)  
```c++
#include <iostream>

using namespace std;

int multiplyTwoNumbers(int num_a, int num_b) // num_a and num_b parameters
{
    int sum = num_a * num_b;

    return sum;
}

int main()
{
    cout << multiplyTwoNumbers(1, 2) << endl; //2
    cout << multiplyTwoNumbers(3, 4) << endl; //12
    cout << multiplyTwoNumbers(8, 13) << endl; //104

}
```
```c++
#include <iostream>

using namespace std;

void addTwoNumbers(int num_a, int num_b)
{
    //return num_a + num_b;
}

int main()
{
    //int sum = addTowNumbers(1, 2); // r-value must be int addTwoNumbers(int num_a, int num_b)
    addTwoNumbers(1,2); // this is possible

    return 0;
}
```
```c++
#include <iostream>

using namespace std;

void printHelloWorld()
{
    cout << "Hello, World!" << endl;
    
    // This return statement is optional since the function's return type is void.
    return; 
}

int main()
{
    printHelloWorld();
    
    return 0;
}
```
**Chapter_05**  

Identifier(식별자) -> memory address  
Keyword  
https://en.cppreference.com/cpp/keyword  
  
Local Scope(지역 범위)
  
```c++
#include <iostream>

using namespace std;

int main()
{
    // x instance of int type, initialized with 0
    int x(0); // int x = 0;

    cout << x << " " << &x << endl;

    {
        int x = 1; // this x is different from the x declared outside of this block
        //this is a different identifier for another memory address
        cout << x << " " << &x << endl;
    }

    {
        int x = 2;
        cout << x << " " << &x << endl;
    }

    return 0; 
}
```  
<img src="ch05_01.png"> different address

```c++
    int x = 0;

    cout << x << " " << &x << endl;

    {
        x = 1; //assgined
        cout << x << " " << &x << endl;
    }

    {
        x = 2;
        cout << x << " " << &x << endl;
    }
```  
<img src="ch05_02.png"> same address

**Task_01**
```c++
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
    doSomething(x);
    cout << x << endl; // #3 -> 0 // x is not changed by doSomething function because it is passed by value, not by reference
}
```

**Chapter_06**
Literal  
Operand(피연산자)  
Unary(단항), binary(이항), ternary(삼항)  
```c++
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
```
  
**Chapter_07**
  
Declaration and Definition
  
```c++
#include <iostream>

using namespace std;

//forward declaration of functions
int add(int a, int b); //prototype of function
int multiply(int a, int b);
int subtract(int a, int b);
int divide(int a, int b);

int main()
{
    cout <<  add(5, 10) << endl;
    cout <<  multiply(5, 10) << endl;
    cout <<  subtract(10, 5) << endl;
    cout <<  divide(10, 5) << endl;
    return 0;
}

//defininition of functions
int add(int a, int b) // prototype is defined above, so we can define the function here
{
    return a + b;
}

int multiply(int a, int b)
{
    return a * b;
}

int subtract(int a, int b)
{
    return a - b;
}

int divide(int a, int b)
{

    if (b == 0)
    {
        cerr << "Error: Division by zero is not allowed." << endl;
        return 0; // Return 0 or handle as needed
    }
    return a / b;
}
```

**Chapter_08**
  
create header file  
  
main.cpp
```c++
#include <iostream>
#include "add.h"

using namespace std;

int main()
{
    cout << "3 + 5 = " << add(3, 5) << endl;

    return 0;
}
```
  
add.cpp
```c++
int add(int a, int b)
{
    return a + b;
}
```
  
add.h
```c++
#pragma once //header guard

int add(int a, int b);
```  
  
If header file are in ohter folder, must change name `"add.h"` to `"foldername/add.h"`.  
Mostly Prototype of funciton declare in `name.h` and define in `name.cpp`

💡  
To build and run the all files(.cpps), must edit `$file` -> `${fileDirname}\\*.cpp` in `.vscode/task.json`.

```json
{
    "tasks": [
        {
            "type": "cppbuild",
            "label": "C/C++: g++.exe build active file",
            "command": "C:\\Users\\NamYeonju\\Downloads\\MinGW\\bin\\g++.exe",
            "args": [
                "-fdiagnostics-color=always",
                "-g",
                "${fileDirname}\\*.cpp",
                "-o",
                "${fileDirname}\\${fileBasenameNoExtension}.exe"
            ],
            "options": {
                "cwd": "${fileDirname}"
            },
            "problemMatcher": [
                "$gcc"
            ],
            "group": {
                "kind": "build",
                "isDefault": true
            },
            "detail": "Task generated by Debugger."
        }
    ],
    "version": "2.0.0"
}
```
  
**Chapter_09**  
  
Header Guard  
  
main.cpp  

```c++
#include <iostream>
#include "my_work.h"
#include "add.h"

using namespace std;

int main()
{
    doSomthing();
    return 0;
}
```
  
add.h
```c++
#pragma once //It is generally better to include it in all header files.

// this is called include guard(one of the preprocessor), but #pragma once is more modern and less error-prone
// the old way to prevent multiple inclusions of the same header file is to use include guards like this:

// #ifndef ADD_H 
// #define ADD_H

int add(int a, int b)
{
    return a + b;
}

// #endif // ADD_H
```

my_work.h
```c++
#pragma once
#include "add.h"

void doSomthing()
{
    add(1, 2);
}
```  
  
  **Chapter_10**  
namespace
```c++
#include <iostream>

using namespace std;

namespace MyNamespace1 // namespace declaration
{
    namespace InnerNamespace // nested namespace
    {
        int my_function(int a, int b)
        {
            return a - b;
        }
    }
    
    int doSomething(int a, int b)
    {
        return a + b;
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
```
  
**Chapter_11**
conditional compilation is a feature of the C++ preprocessor that allows you to compile certain parts of the code based on certain conditions. It is often used to enable or disable features, or to include different code for different platforms.
```c++
#define LIKE_APPLE

int main()
{
    #ifdef LIKE_APPLE
        cout << "I like apples!" << endl;
    #endif

    #ifndef LIKE_APPLE // if LIKE_APPLE(#define LIKE_APPLE) is not defined, this block will be executed
        cout << "I like oranges!" << endl; 
    #endif

    return 0;
}
```
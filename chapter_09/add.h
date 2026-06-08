#pragma once

// this is called include guard, but #pragma once is more modern and less error-prone
// the old way to prevent multiple inclusions of the same header file is to use include guards like this:

// #ifndef ADD_H 
// #define ADD_H

int add(int a, int b)
{
    return a + b;
}

// #endif // ADD_H
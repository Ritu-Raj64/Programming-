/* 1. Write a program to declare variables of different data types and display their and display
their values and size.*/

#include<iostream>
using namespace std;
int main()
{
    int a = 10;
    float b = 3.14;
    double c = 2.718281828;
    char d = 'X';
    bool e = true;
    long f = 123456789L;
    short g = 100;
    unsigned int h = 42U;

    cout << "int a = " << a << ", size: " << sizeof(a) << " bytes" << endl;
    cout << "float b = " << b << ", size: " << sizeof(b) << " bytes" << endl;
    cout << "double c = " << c << ", size: " << sizeof(c) << " bytes" << endl;
    cout << "char d = " << d << ", size: " << sizeof(d) << " bytes" << endl;
    cout << "bool e = " << e << ", size: " << sizeof(e) << " bytes" << endl;
    cout << "long f = " << f << ", size: " << sizeof(f) << " bytes" << endl;
    cout << "short g = " << g << ", size: " << sizeof(g) << " bytes" << endl;
    cout << "unsigned int h = " << h << ", size: " << sizeof(h) << " bytes" << endl;

    return 0;
}
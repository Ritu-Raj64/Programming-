// Write a program to demonstrate the use of a global variable and a statics global variable. show  how the static variable restrict scope to the file.

#include<iostream>
using namespace std;


    int a=10;
    static int b=20;
    void display()
    {
        cout<<"Global variable = "<<a<<endl;
        cout<<"static Global variable = "<<b<<endl;
    }
    int main()
    {
        display();
        return 0;
    }


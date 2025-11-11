// Write a program to demonstrate division by zero exception using try and catch.

#include<iostream>
using namespace std;

int main()
{
    float a,b;
    cout<<"Enter numerator = ";
    cin>>a;
    cout<<"Enter denumerator = ";
    cin>>b;

    try
    {
        if(b == 0)
            throw b;
        cout<<"Division = "<<a/b<<endl;
    }
    catch(int)
    {
        cout<<"Exception: Division by 0 is not allowed"<<endl;
    }
    return 0;
}

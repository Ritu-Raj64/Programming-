// Write a program to accept a number.if number is negative,throw an exception and handle it using a catch block.

#include<iostream>
using namespace std;

int main()
{
    int num;
    cout<<"Enter a number = ";
    cin>>num;

    try
    {
        if(num<0)
            throw string("Negative number is not allowed");

        cout<<"your given number is "<<num<<endl;
    }
    catch(string m)
    {
        cout<<"Exception :"<<m<<endl;
    }
    return 0;
}

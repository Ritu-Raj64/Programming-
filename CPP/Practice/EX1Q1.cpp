// write accp program to check weather number is positive,negativr or zero.

#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter  a number = ";
    cin>>a;
    if(a==0)
        cout<<"Number is zero "<<a;
    else
    {
        if(a<0)

            cout<<"NUmber is negative " <<a;
        else
            cout<<"number is positive "<<a;
    }

}

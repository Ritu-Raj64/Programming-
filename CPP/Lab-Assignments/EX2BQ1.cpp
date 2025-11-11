// Write a program to find the factorial of a number using a loop.

#include<iostream>
using namespace std;
int main()
{
    int a,f=1;
    cout<<"Enter end of the number = ";
    cin>>a;
    cout<<"Factorial of the number "<<a<<endl;
    for(int i=1;i<=a;i++)
    {
        f=f*i;

    }
    cout<<f;
}

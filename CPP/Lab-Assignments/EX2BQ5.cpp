// Write a cpp program to accept an integer and check armstrong number.

#include<iostream>
using namespace std;
int main()
{
   int a,r,sum=0;
   cout<<"Enter a number = ";
   cin>>a;
    int num1=a;
    while(a>0)
    {
        r=a%10;
        sum=sum+(r*r*r);
        a=a/10;
    }
    if(sum==num1)
        cout<<"Number is Armstrong number";
    else
        cout<<"Numver is not a Armstrong number";
}

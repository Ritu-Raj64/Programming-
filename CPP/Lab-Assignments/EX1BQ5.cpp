// write a cpp program to accept a number abd check if it is a prime number.

#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"enter a number";
    cin>>a;
    int n,flag=0;
    for(n=2; n<a;n++)
    {
        if(a%n==0)
        {
            flag=1;
            break;
        }

    }
    if(flag==0)
        cout<<"Number is prime";
    else
        cout<<"Number is not a prime";
}

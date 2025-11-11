// Write a program to reverse a number using a while loop.


#include<iostream>
using namespace std;
int main()
{
    int a,r,rev1=0;
    cout<<"Enter a number = ";
    cin>>a;
    while(a>0)
    {
        r=a%10;
        rev1=rev1*10+r;
        a=a/10;
    }
    cout<<"Rverse number  is = "<<rev1;
}

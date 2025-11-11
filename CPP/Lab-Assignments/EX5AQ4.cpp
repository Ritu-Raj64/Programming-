// Write a program to define and use an inline function to calculate the square of a number.

#include<iostream>
using namespace std;

inline int square(int x)
{
    return x*x;
}
int main()
{
    int a;
    cout<<"Enter a number for square= ";
    cin>>a;
    int res=square(a);
    cout<<"Square of the number = "<<res;
}



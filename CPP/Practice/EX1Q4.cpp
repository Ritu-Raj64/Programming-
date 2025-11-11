// write a cpp program to accept a number and check if it is divisible by 3 and 5.

#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter a number = ";
    cin>>a;
    if((a%3==0)&&(a%5==0))
        cout<<"Number is divisible by 3 and 5 both.";
    else
        cout<<"Number is not divisible by 3 and 5 both.";
}

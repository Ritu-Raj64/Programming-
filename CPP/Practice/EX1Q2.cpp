// Write a cpp program to accept age and weather the person is eligible to vote or not.

#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter an age = ";
    cin>>a;
    if(a<18)
        cout<<"Not Eligible to vote ";
    else
        cout<<"Eligible to vote";
}

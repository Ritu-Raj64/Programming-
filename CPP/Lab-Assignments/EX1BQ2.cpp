// 2. write a cpp program to accept a number and determine whether it is leap year or not.

#include<iostream>
using namespace std;
int main()
{
    int y;
    cout<<"enter a year =";
    cin>>y;
    if(( (y%4==0) && (y%100!=0)) || (y%400==0) )
    {
        cout<<"Year is leap year";
    }
    else
    {
        cout<<"Year is not a leap year";
    }
}

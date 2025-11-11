// Write a program using a function template to swap two number of any type.

#include<iostream>
using namespace std;

template<typename T>

void swaping(T &a,T&b)
{
    T temp=a;
      a=b;
      b=temp;
}
int main()
{
    int x=10,y=20;
    cout<<"Before swaping: x = "<<x<<", Y = "<<y<<endl;
    swaping(x,y);
    cout<<"After swaping: x = "<<x<<", Y = "<<y<<endl;

    double p=12.5,q=9.5;
    cout<<"\nBefore swaping: x = "<<x<<", Y = "<<y<<endl;
    swaping(p,q);
    cout<<"After swaping: x = "<<p<<", Y = "<<q<<endl;
}

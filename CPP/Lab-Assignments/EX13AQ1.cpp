// Write a function template to find the maximum of two number.

#include<iostream>
using namespace std;

template<typename T>

T findmax(T a,T b)
{
    return (a>b)? a:b;
}
int main()
{
    cout<<" max of 10 and 34 is :"<<findmax(10,34)<<endl;
    cout<<" max of 32.9 and 32.5 is :"<<findmax(32.9,32.5)<<endl;
    cout<<" max of 'A' and 'B' is :"<<findmax('A', 'B')<<endl;
}

// use typedef to create an alias for unsigned int and used it to declared a variable.

#include<iostream>
using namespace std;
int main()
{
    typedef unsigned int in;
    in a,sqr;
    cout<<"enter a number = " ;
    cin>>a;
    sqr=a*a;
    cout<<"Square = "<<sqr;

}

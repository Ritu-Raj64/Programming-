// Write a program where one function increment a statics local variable,and another function print itd value .call them multiplie times to obserb the effect.

#include<iostream>
using namespace std;
void increment()
{
    static int a=0;
    a++;

}
void print()
{
    static int a=0;
    cout<<"Value of static variale inside the print function "<<a<<endl;
}
int main()
{
    increment();
    increment();
    increment();
    print();
    return 0;
}

// Writ a program to show the difference between a normal local variable and a static local variable inside the same function.

#include<iostream>
using namespace std;

void demo()
{
    int localvar =0;
    static int staticvar =0;
    localvar++;
    staticvar++;
    cout<<"Value of local var "<<localvar<<endl;
    cout<<"Value of static local var "<<staticvar<<endl;

}
int main()
{
    demo();
    demo();
    demo();
    return 0;
}


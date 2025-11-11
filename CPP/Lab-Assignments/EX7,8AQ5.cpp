// write a program to overload the unary operator ++ to increment the value of a private data member.

#include<iostream>
using namespace std;

class unary_oprt
{
private:
    int val;
public:
    unary_oprt(int v=0)
    {
        val=v;
    }
    void operator ++(int)
    {
        val++;
    }
    void display()
    {
        cout<<"Value = "<<val<<endl;
    }
};
int main()
{
    unary_oprt num(10);
    cout<<"befor increment: ";
    num.display();
    num++;
    cout<<"\nAfter increment: ";
    num.display();
    return 0;

}

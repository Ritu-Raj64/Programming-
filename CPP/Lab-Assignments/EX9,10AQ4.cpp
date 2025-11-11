// Write a program to demonstrate ambiguity in multiple inheritance which classes A,B and derived class C.Resolve ambiguity using scope resolution operator(::)

#include<iostream>
using  namespace std;

class A
{
public:
    void display()
    {
        cout<<"this is class A\n";
    }
};
class B : public A
{
public:
    void display()
    {
        cout<<"this is class B\n";
    }
};
class C : public B
{
public:
    void display()
    {
        A::display();
        B::display();
        cout<<"this is class C\n";
    }
};
int main()
{
    C obj;
    obj.display();
    return 0;
}

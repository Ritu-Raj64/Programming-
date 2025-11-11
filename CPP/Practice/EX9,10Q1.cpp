#include<iostream>
using namespace std;

class Grandparent
{
public:
    Grandparent()
    {
        cout<<"Grandparent constructor\n";
    }
    ~ Grandparent()
    {
        cout<<"Grandparent Destructor\n";
    }
};
class Parent : public Grandparent
{
public:
    Parent()
    {
        cout<<"Parent constructor\n";
    }
    ~ Parent()
    {
        cout<<"Parent Destructor\n";
    }
};
class Child: public Parent
{
public:
    Child()
    {
        cout<<"Child constructor\n\n";
    }
    ~ Child()
    {
        cout<<"Child Destructor\n";
    }
};
int main()
{
    Child c;
    return 0;
}

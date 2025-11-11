// Create a program to implement multiple inheritance where a professor inherits from Teacher and Resercher.

#include<iostream>
using namespace std;

class Teacher
{
public:
    void teach()
    {
        cout<<"Teaching students\n";
    }
};
class Researcher
{
public:
    void reserch()
    {
        cout<<"Conducting Rearch\n";
    }
};
class Professor : public Teacher, public Researcher
{
public:
    void prof()
    {
        cout<<"Both teaching and also rearching\n";
    }
};
int main()
{
    Professor p;
    p.teach();
    p.reserch();
    p.prof();
    return 0;
}

// Overload the > operator to compare two employees object based on salary.

#include<iostream>
using namespace std;

class Employ
{
    string name;
    float sal;
public:
    void input()
    {
        cout<<"Enter name =";
        cin>>name;
        cout<<"Enter salary = ";
        cin>>sal;
    }
    void display()
    {
        cout<<"\nName = "<<name
            <<"\nSalary = "<<sal<<endl;
    }

    bool operator >(Employ e)
    {
        if(sal > e.sal)
            return true;
        else
            return false;
    }
};
int main()
{
    Employ e1,e2;
    cout<<"\nEnter employ 1 details :\n";
    e1.input();

    cout<<"\nEnter employ 2 details :\n";
    e2.input();
    if(e1>e2)
    {
        cout<<"\nFirst employ salary is high"<<endl;
        e1.display();
    }
    else
    {
        cout<<"\nSecond employ salary is high"<<endl;
        e2.display();
    }
}

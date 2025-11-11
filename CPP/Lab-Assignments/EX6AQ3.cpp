// Write a program to accept and display employee details (ID,Name,Salary) using an array of objects.

#include<iostream>
using namespace std;

class employ
{
   private:
       string name;
       int id;
       float sal;
   public:
       void input()
       {
           cout<<"Enter emp name = ";
           cin>>name;
           cout<<"Employ id = ";
           cin>>id;
           cout<<"Salary = ";
           cin>>sal;
       }
       void display()
       {
           cout<<"Name = "<<name
               <<"\tEmploy ID = "<<id
               <<"\tSalary = "<<sal<<endl;
       }

};
int main()
{
    employ e[3];
    cout<<"===Enter employees details==="<<endl;
    for(int i=0;i<3;i++)
    {
        cout<<"\nEmployees:"<<i+1<<endl;
        e[i].input();
    }
    cout<<"Employees Details:"<<endl;
    for(int i=0;i<3;i++)
    {
        cout<<"\nEmployees:"<<i+1<<"\t";
        e[i].display();
    }
}

// write a program to show the use of constructor and data member function together in aclass student.

#include<iostream>
using namespace std;

class Student
{
    private:
        string name;
        int roll;
        int age;
    public:
        Student(string n,int r,int a)
        {
            name=n;
            roll=r;
            age=a;
        }
        void display()
        {
            cout<<"Name = "<<name<<endl
                <<"Roll no = "<<roll<<endl
                <<"Age = "<<age<<endl;
        }
};
int main()
{

   Student s("Ritu Raj",61,20) ;
   s.display();
}



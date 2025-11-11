// write a program to demonstrate constructor overloading.

#include<iostream>
using namespace std;

class student
{
   private:
       string name;
       int roll,age;
   public:
       student()
       {
           name="unknown";
           roll=0;
           age=16;
       }
       student(string n)
       {
           name=n;
           roll=0;
           age=0;
       }
       student(string n,int r,int a)
       {
           name=n;
           roll=r;
           age=a;
       }
       void display()
       {
           cout<<"Name = "<<name
               <<"\tRoll no = "<<roll
               <<"\tAge = "<<age<<endl;
       }

};
int main()
{
    student s;
    student s1("Ritu Raj");
    student s2("Ritu Raj",61,20);
    s.display();
    s1.display();
    s2.display();

}


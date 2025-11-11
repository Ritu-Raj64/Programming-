// Write a program to  create an array of 5 students objexts and display their details.

#include <iostream>
using namespace std;

class student
{
   private:
       string name;
       int roll;
       int id;
   public:
       void input()
       {
           cout<<"Enter name = ";
           cin>>name;
           cout<<"Enter Roll no = ";
           cin>>roll;
           cout<<"Enter student id = ";
           cin>>id;

       }

       void display()
       {
               cout<<"Name = "<<name
                   <<"\tRoll no = "<<roll
                   <<"\tStudent id = "<<id<<endl;

       }

} ;
int main()
{
    student s[5];
    cout<<"Enter details of 5 students:"<<endl;

         for(int i=0;i<5;i++)
         {
             cout<<"\nstudent: "<<i+1<<endl;
             s[i].input();
         }


     cout<<"\nStudents details: "<<endl;
     for(int i=0;i<5;i++)
     {

         s[i].display();
     }

}

//create a program to store and display the marks of 3 subject for 5 students using an array of object.

#include<iostream>
using namespace std;

class student
{
    private:
      string name;
      int roll;
      int age;
      int mark[3];
    public:
      void input()
      {
          cout<<"Enter name = ";
          cin>>name;
          cout<<"Enter Roll no = ";
          cin>>roll;
          cout<<"Enter age = ";
          cin>>age;
          cout<<"Enter marks of three subject = ";
          for(int i=0;i<3;i++)
          {
              cin>>mark[i];
          }
      }
      void display()
      {
          cout<<"Name = "<<name
                   <<"\tRoll no = "<<roll
                   <<"\tAge = "<<age<<"\t";

            for(int i=0;i<3;i++)
            {
                cout<<mark[i]<<" ";
            }
            cout<<endl;
      }
};
int main()
{
    student s[2];
     cout<<"Enter details of 5 students:"<<endl;

         for(int i=0;i<2;i++)
         {
             cout<<"\nstudent: "<<i+1<<endl;
             s[i].input();
         }


     cout<<"\nStudents details: "<<endl;
     for(int i=0;i<2;i++)
     {

         s[i].display();
     }

}


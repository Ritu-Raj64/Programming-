// Devlop a program using an array of objects to store and search for a student by roll number.

#include<iostream>
using namespace std;

class Student
{
   private:
       string name;
       int roll;
       int mark;
   public:
       void input()
       {
          cout<<"Enter name = ";
          cin>>name;
          cout<<"Enter roll no = ";
          cin>>roll;
          cout<<"Enter marks = ";
          cin>>mark;

       }
       void display()
       {
           cout<<"Name = "<<name<<endl
               << "\tRoll no = "<<roll<<endl
               <<"\tMarks = "<<mark<<endl;
       }
       int getroll()
       {
           return roll;
       }

};
int main()
{
    int n;
    cout<<"Enter total numbar of students = ";
    cin>>n;
    Student s[n];

    cout<<"====Enter students details:======"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Student: "<<i+1<<endl;
        s[i].input();
    }

    int searchroll;
    cout << "\nEnter roll number to search students: ";
    cin >> searchroll;

    bool found =false;
    for(int i=0;i<n;i++)
    {
        if(s[i].getroll() == searchroll)
        {
             cout << "\n--- Student Found ---\n";
             s[i].display();
              found = true;
              break;
        }

    }
    if (!found)
    {
        cout << "\nStudent with Roll No " << searchroll << " not found.\n";
    }
}

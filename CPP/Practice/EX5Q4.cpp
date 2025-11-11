// what is the difference between static data member and static member function

#include<iostream>
using namespace std;

class student
{
    int static count;
    string name;
       public:
           student(string n)
           {
               count++;
               name=n;
           }
           void display()
           {
               cout<<"Name = "<<name<<endl;
           }
         static void showcount()
           {
               cout << "Total Students = " << count << endl;
           }

};
int student::count=0;
int main()
{
    student s1("Ritu raj");
    student s2("Rahul");
    student s3("Rakesh");

    s1.display();
    s2.display();
    s3.display();

    student::showcount();
}


// differentiate between a constructor and a destructor with an example.
/* Ans:- i) constructor:-constructor used to initilize object,it called automitically when object is created.
        ii) Destructor:- Desctructor used to clean up object,it called automitically when an object goes out of scope.*/

#include<iostream>
using namespace std;

class student
{
     private:
         string name;
         int roll;
     public:
         student(string n,int r)
         {
             name=n;
             roll=r;
         }
         void display()
         {
             cout<<"Name = "<<name<<endl
                 <<"Roll no = "<<roll<<endl;
         }
         ~student()
         {
             cout<<"Destructor is called"<<endl;
         }

};
int main()
{
    student s("Ritu Raj",61);
    s.display();
}

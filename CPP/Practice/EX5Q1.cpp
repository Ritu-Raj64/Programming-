// what is the role of this pointer in c++?Give an example.

#include<iostream>
using namespace std;

class student
{
    private:
         string name;
         int roll;
    public:
         student(string name,int roll)
         {
             this->name=name;  //without this->, compiler gets confused between data member name and parameter name.
             this->roll=roll;
         }
         void display()
         {
             cout<<"Name = "<<name<<endl
                 <<"Roll no = "<<roll<<endl;
         }

};
int main()
{
    student s("Ritu Raj ",61);
    s.display();
}

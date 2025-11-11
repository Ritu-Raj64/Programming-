// write a program with a class employees having private salary andpublic functions to display net salary with bonous

#include<iostream>
using namespace std;

class Employees
{
     private:
         float salary;
     public:
         void getsalary(float sal)
         {
             salary=sal;
         }
         void display()
         {
             cout<<"salary = "<<salary<<endl;
             float bonus=salary+salary*10/100;
             cout<<"salary with bonus = "<<bonus<<endl;
         }

};
int main()
{
    Employees emp;
    float a;
    cout<<"Enter employ salary = ";
    cin>>a;
    emp.getsalary(a);
    emp.display();


}

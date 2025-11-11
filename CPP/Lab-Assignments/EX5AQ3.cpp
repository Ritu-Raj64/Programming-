// create a class with a destructor that print a message when an object is destoyed.

#include<iostream>
using namespace std;

class Demo
{
     private:
         int a,b;
     public:
         Demo(int a,int b)
         {
             this->a=a;
             this->b=b;
         }
         void add()
         {
             cout<<"Addition = "<<a+b<<endl;

         }
         ~Demo()
         {
             cout<<"Destructor is called: "<<endl;
         }


};
int main()
{
    Demo d(10,20);
    d.add();

}

// Demonstrate multiple objects of a class where data is set using member functions and displayed seprately.

#include<iostream>
using namespace std;

class calculator
{
   float a,b;
   public:
       int add()
       {
           return a+b;
       }
       int sub()
       {
           return a-b;
       }
       int multiply()
       {
           return a*b;
       }
       float division()
       {
           return a/b;
       }

};
int main()
{

}

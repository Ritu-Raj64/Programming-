// Write a program using a default constructor to initilize class data.

#include<iostream>
using namespace std;

class Data
{
   private:
       int a,b;
   public:
       Data(int n1,int n2)
       {
           a=n1;
           b=n2;
       }
       void multiply()
       {
           cout<<"Multiplication = "<<a*b;
       }

};
int main()
{
    Data d(3,5);
    d.multiply();
}

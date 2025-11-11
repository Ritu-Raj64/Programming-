// Write a program to create a class car with public data members and display details using objects.

#include<iostream>
using namespace std;
class Car
{
   public :
       string modelname;
       int millage;
       string color;

};
int main()
{
    Car c1;
    c1.modelname="Amaze";
    c1.millage=15;
    c1.color="Red";
    cout<<"Car modal name = "<<c1.modelname<<endl;
    cout<<"Car millage = "<<c1.millage<<endl;
    cout<<"Car color = "<<c1.color<<endl;
}

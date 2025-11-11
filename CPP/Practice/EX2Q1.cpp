// use const to define a constant value of pi and calculate the area of a circle.

#include<iostream>
using namespace std;
int main()
{
    float r;
    const double pi = 3.14159;
    cout<<"Enter a radius = ";
    cin>>r;
    double area=pi*r*r;
    cout<<"Radius = "<<r<<endl;
    cout<<"Area of the circle = "<<area;

}

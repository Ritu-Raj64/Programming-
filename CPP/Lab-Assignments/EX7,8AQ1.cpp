// Write a program to overload the function area() to calculate the area of a circle,rectangle,and triangle.

#include<iostream>
using namespace std;

class shape
{
public:
    float area(float r)
    {
        return 3.14f*r*r;
    }
    float area(float l,float b )
    {
        return l*b;
    }
    float area(float b,float h,bool istriangle)
    {
        return 0.5f*b*h;
    }
};
int main()
{
    float l,b,h,r;
    shape s;

    cout << "Enter radius of circle: ";
    cin >> r;
    cout << "Area of Circle = " << s.area(r) << endl;

    cout << "\nEnter length and breadth of rectangle: ";
    cin >> l >> b;
    cout << "Area of Rectangle = " << s.area(l, b) << endl;

    cout << "\nEnter base and height of triangle: ";
    cin >> b >> h;
    cout << "\nArea of Triangle = " << s.area(b, h, true) << endl;

    return 0;
}



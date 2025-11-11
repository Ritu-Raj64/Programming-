// Create a program to overload the function max() to return the maximum of two number integer,two float,and three integer.

#include<iostream>
using namespace std;

class Demo
{
public:
     int max(int a,int b)
     {
         return (a>b) ? a:b;
     }
     float max(float a,float b)
     {
         return (a>b) ?  a:b;
     }
     int max(int a,int b,int c)
     {
         if(a>b)
         {
             return (b>c)?a:c;
         }
         else
         {
             return (b>c)?b:c;
         }
     }

};
int main()
{
    int a,b,c;
    float x,y;
    Demo d;
    cout << "Enter two integers: ";
    cin >> a >> b;
    cout << "Max of " << a << " and " << b << " = " << d.max(a,b) << endl;

    cout << "Enter two floats: ";
    cin >> x >> y;
    cout << "Max of " << x << " and " << y << " = " << d.max(x,y) << endl;

    cout << "Enter three integers: ";
    cin >> a>> b >> c;
    cout << "Max of " << a << ", " << b << ", and " << c<< " = " << d.max(a,b,c) << endl;

    return 0;
}

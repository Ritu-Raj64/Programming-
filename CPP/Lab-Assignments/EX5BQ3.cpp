/* Write a cpp program to accept radius of a circle .calculate and display diameter.circumfrence as well as area of a circle.
(use inline function)*/

#include<iostream>
using namespace std;

class circle
{
   private:
       float r;
   public:
       circle(float radius)
       {
           r=radius;
       }

       inline float diameter();
       inline float cf();
       inline float area();
       void display()
       {
          cout<<"Diameter of circle = "<<diameter()<<endl
               <<"Circumfrance of circle = "<<cf()<<endl
               <<"Area of circle = "<<area()<<endl;
       }

};
inline float circle::diameter()
{
    return 2*r;
}
inline float circle::cf()
{
    return 2*3.14*r;
}
inline float circle::area()
{
    return 3.14*r*r;
}

int main()
{
    float a;
    cout<<"Enter radius = ";
    cin>>a;
    circle c(a);
    c.display();
}

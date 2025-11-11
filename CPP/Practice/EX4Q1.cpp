// write a program with a class circle where radius is private and area is calculated using a public function.

#include<iostream>
using namespace std;

class circle
{
  private:
       float radius;
  public:
       const float pi =3.14;
       float area(float r)
       {
           radius=r;
           return pi*radius*radius;
       }

};
int main()
{ float r;
    cout<<"Enter radius = ";
    cin>>r;
    circle c;

   cout<<"Area of circle is : "<< c.area(r);
   return 0;
}

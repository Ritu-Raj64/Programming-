// Write a program to demonstrate a static data member that keep count of the number of objects created.

#include<iostream>
using namespace std;

class Demo
{ public:
    static int count;
    Demo()
    {
        count++;
    }
    static int getcount()
    {
        return count;
    }
};
int Demo::count=0;
int main()
{
    Demo d1;
    Demo d2;
    Demo d3;
    cout<<"Number of object create are = "<<Demo::getcount()<<endl;
}




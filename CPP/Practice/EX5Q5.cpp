// why are constant member functions important.

#include<iostream>
using namespace std;

class Demo
{
    public:
        int a=10;
        const int b=20;
        void add()
        {
            a=a+b;
          //  b=b+a;                because b is constant, that's why value of b is always 20.
        }
        void display()
        {
            cout<<"a = "<<a<<endl;
            cout<<"b = "<<b<<endl;

        }

};
int main()
{
    Demo d;
    d.add();
    d.display();
}


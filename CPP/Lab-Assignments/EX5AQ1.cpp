// write a program to demonstrate the use this pointer.

#include<iostream>
using namespace std;

class Demo
{
    private:
        int a,b;
    public:
        Demo(int a,int b)
        {
            this-> a=a;
            this-> b=b;

        }
        void add()
        {
            cout<<"Addition = "<<a+b<<endl;
        }

};
int main()
{
    Demo d(12,23);
    d.add();

}

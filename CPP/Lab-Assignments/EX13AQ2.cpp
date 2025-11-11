// Create a class template claculator to add and subtract two value.

#include<iostream>
using namespace std;

template<class T>
class cal
{
public:
    T a,b;
    cal(T x,T y)
    {
        a=x;
        b=y;
    }

    T add()
    {
        return a+b;
    }
    T subtract()
    {
        return a-b;
    }

};
int main()
{
    cal<int> ci(10,20);
    cout<<"Addition of two int number is: "<<ci.add()<<endl;
    cout<<"Subtraction of two int number is: "<<ci.subtract()<<endl;

    cal<double> cf(10.9,20.5);
    cout<<"\nAddition of two double number is: "<<cf.add()<<endl;
    cout<<"Subtraction of two double number is: "<<cf.subtract()<<endl;

    return 0;
}

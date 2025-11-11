// Demonstrate exception handling with nested try-catch blocks.

#include<iostream>
using namespace std;

int main()
{
    float a,b;
    cout<<"Enter numerator : ";
    cin>>a;
    cout<<"Enter Denominator : ";
    cin>>b;

    try
    {
        cout<<"Outer try block"<<endl;
        try
        {
            if(b==0)
                throw string("division by 0 is not allowed");
            cout<<"Result = "<<a/b<<endl;
        }
        catch(string s)
        {
            cout<<"Exception caught : "<<s<<endl;
        }
    }
    catch(...)
    {
        cout<<"outer catch block"<<endl;
    }
}

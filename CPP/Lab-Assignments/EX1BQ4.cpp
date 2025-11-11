// write a cpp program to accept three numbers and display the largest one

#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"Enter first number =";
    cin>>a;
    cout<<"Enter second number =";
    cin>>b;
    cout<<"Enter third number =";
    cin>>c;
    if(a>b)
    {
       if(a>c)
       {

           cout<<"first is largest number ="<<a;
       }
       else
       {
        cout<<" third is largest number ="<<c;
       }
    }
    else
    {
        if(b>c)
        {
            cout<<" second is largest number ="<<b;
        }
        else
        {
            cout<<" third is largest number ="<<c;
        }

    }

}

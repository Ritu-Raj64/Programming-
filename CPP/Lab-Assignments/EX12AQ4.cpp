// Create a program that throw and handle an exception when the user enter zero as input for factorial calculation.

#include<iostream>
using namespace std;

int main()
{
    int num,fact=1;
    cout<<"Enter factorial number = ";
    cin>>num;

    try
    {
        if(num==0)
            throw num;
        for(int i=1;i<=num;i++)
        {
            fact=fact*i;
        }
        cout<<"Factorial of ("<<num<<") = "<<fact<<endl;
    }
    catch(int m)
    {
        cout<<"Factorial of zero is "<<m<<endl;
    }
}

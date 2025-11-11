/*Write a program with multiple catch blocks to handle both integer and string exceptions.
            Example: If input is negative throw string exception. Using CPP
*/

#include<iostream>
using namespace std;

int main()
{
    int num;
    cout<<"Enter a number = ";
    cin>>num;

    try
    {
        if(num==0)
            throw 0;
        else if(num<0)
            throw string("Negative number is not allowed");
        else
            cout<<"Valid number is : "<<num<<endl;
    }
    catch(int m)
    {
        cout<<"Integer Exception is caught : number is = "<<m<<endl;
    }
    catch(string msg)
    {
        cout<<"String Exception Caught: " << msg << endl;
    }

}

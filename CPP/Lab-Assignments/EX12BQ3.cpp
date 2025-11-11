// Write a program to accept marks of a student.if marks are greater then 100 or less than 0, throw and catch an exception.

#include<iostream>
using namespace std;

int main()
{
    int mark;
    cout<<"Enter a mark = ";
    cin>>mark;

    try
    {
       if(mark<0 || mark>100)
            throw runtime_error("marks less than 0 or greater then 100 is not allowed,you entered : ");

       cout<<"Your mark = "<<mark<<endl;
    }
    catch(runtime_error &m)
    {
        cout<<"Exception caugt "<<m.what()<<mark<<endl;
    }
    return 0;
}

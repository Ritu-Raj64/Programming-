// Demonstrate the use of typedef or using in pointer declaration.

#include<iostream>
using namespace std;
using stp= string*;
typedef int* inp;

int main()
{

    stp s1;
    inp p1;
    string name;
    int roll;
    cout<<"Enter student name = ";
    cin>>name;
    cout<<"Enter student roll no = ";
    cin>>roll;
    s1=&name;
    p1=&roll;
    cout<<"student name = "<<*s1<<endl;
    cout<<"student roll no = "<<*p1<<endl;

}

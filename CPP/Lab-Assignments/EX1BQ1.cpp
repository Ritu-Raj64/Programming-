// write a cpp program to accept marks and display grade using if else-if ladder.

#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter percentage =";
    cin>>a;
    if(a<0)
    {
        cout<<"Only gives positive percentage";
    }
    else
    {
        if(a>90)
        {
            cout<<"grade = A+";
        }
        else if(a>80)
        {
            cout<<"Grade = A";
        }
        else if(a>70)
        {
            cout<<"Grade = B+";
        }
        else if(a>60)
        {
            cout<<"Grade =b";
        }
        else(a<60)  ;

            {
                cout<<"fail";
            }
        
    }
}

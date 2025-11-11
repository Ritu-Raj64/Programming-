// Create a program thet show the use of break and continuous in a loop

#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"enter a end number = " ;
    cin>>a;
    for(int i=1;i<=a;i++)
    {
        if(i==3)
            continue;
        if(i==11)
            break;
        cout<<i<<endl;
    }
}

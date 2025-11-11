// Display the mulitiplaction table of agiven number using a loop

#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter a number = ";
    cin>>a;
    cout<<"Multiplication table of"<<" "<<a<<endl;
    for(int i=1;i<11;i++)
    {
        cout<<a<<"*"<<i<<"="<<a*i<<endl;
    }
}

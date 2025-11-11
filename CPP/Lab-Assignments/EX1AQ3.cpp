// Accept a float number and print it with 2 decimal places.
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    float a;
    cout<<"Enter a number=";
    cin>>a;
    cout<< fixed << setprecision(2)<<a<<endl;
}
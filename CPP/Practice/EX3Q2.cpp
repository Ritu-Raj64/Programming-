// use a tydef alias to represent a complex type: long long int.write a program to calculate the factorial of anumber using this alias.

#include<iostream>
using namespace std;
int main()
{

typedef unsigned long long int lli;      //provide new name of long long int
lli n,factorial=1;

cout<<"Enter a number for factorial = ";
cin>>n;

for(lli i=1;i<=n;i++)
{
  factorial *=i;

}
     cout<<"factorial of number "<<n<<" = "<<factorial;
}

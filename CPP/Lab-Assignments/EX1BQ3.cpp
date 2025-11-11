//  Write acpp program to create a simple calculator using switch-case to perform +,-,*,/.

#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    float a,b,sum,sub,mul,div,rt1,rt2;
    int choise;

    cout<<"1. Sum"<<endl;
    cout<<"2. Subtraction"<<endl;
    cout<<"3. Multiplication"<<endl;
    cout<<"4. Division"<<endl;
    cout<<"5. Square root of first number"<<endl;
    cout<<"6. Square root of second number"<<endl;
    cout<<"choise(1-6)"<<endl;
    cin>>choise;
    cout<<"Enter first number =";
    cin>>a;
    cout<<"Enter second number =";
    cin>>b;

    switch(choise)
    {
    case 1:
        sum=a+b;
        cout<<"sum of two number ="<<sum;
        break;
    case 2:
        sub=a-b;
        cout<<"Subtraction of two number ="<<sub;
        break;
    case 3:
        mul=a*b;
        cout<<"Multiplication of two numbar ="<<mul;
        break;
    case 4:
        if(a!=0)
        {
            div=a/b;
            cout<<"Division ="<<div;

        }
        else
        {
            cout<<"You haven't entered 0 because its undifine";
        }
        break;
    case 5:
        rt1=sqrt(a);
        cout<<"Square root of first number"<<rt1;
        break;
    case 6:
        rt2=sqrt(b);
         cout<<"Square root of second number"<<rt2;
         break;
    default :
         cout<<"its invalid choise,please choose right option";
         break;

    }

}

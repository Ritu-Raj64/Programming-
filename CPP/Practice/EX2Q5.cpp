// Create a simple menu driven program using switch and loops.

#include<iostream>
#include<cmath>
using namespace std;
int main()
{
   int choise;
   float a,b;

   cout<<"1. Addition"<<endl;
   cout<<"2. Subtraction "<<endl;
   cout<<"3. Multiplication"<<endl;
   cout<<"4. Division"<<endl;
   cout<<"5. Square"<<endl;
   cout<<"6. Square Root"<<endl;
   cout<<"7. Cube "<<endl;
   cout<<"Entered your choise(1-7) = "<<endl;
   cin>>choise;
   cout<<"Enter first number = ";
   cin>>a;
   if(choise>8)
   {
       cout<<"choise is invalid please choose correct option";
   }
   else

    switch(choise)
    {
        case 1:
            {
                 cout<<"Enter second number = ";
                 cin>>b;
                 float sum=a+b;
                 cout<<"Addition of two number = "<<sum;
                 break;
            }

        case 2:
            {
                 cout<<"Enter second number = ";
                 cin>>b;
                 float sub = a-b;
                 cout<<"Subtraction of two number = "<<sub;
                 break;
            }

        case 3:
             {
                  cout<<"Enter second number = ";
                  cin>>b;
                  float mul=a*b;
                  cout<<"Multiplication of two number = "<<mul;
                  break;
             }
        case 4:
            {
                 cout<<"Enter second number = ";
                 cin>>b;
                 float div=a/b;
                 cout<<"Division of two number = "<<div;
                 break;
            }
        case 5:
            {
                float sqr=a*a;
                cout<<"Square of the number = "<<sqr;
                break;

            }
        case 6:
            {
                float srt= sqrt(a);
                cout<<"Square root = "<<srt;
                break;
            }
        case 7:
            {
                float cb=a*a*a;
                cout<<"Cube of the number = "<<cb;
                break;
            }






    }

}


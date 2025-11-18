// program to overload the * operator to multiply two martix using operator overloading.

#include<iostream>
using namespace std;

class Matrix
{
    int a[3][3];
public:

    void input()
    {
        cout<<"Enter 9 value for matrix = ";
        for(int i=0; i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cin>>a[i][j];
            }
        }
    }
    void display()
    {
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cout<<a[i][j]<<"\t";
            }
             cout<<endl;
        }
    }

    Matrix operator *(Matrix m)
    {
        Matrix temp;
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                temp.a[i][j]=0;
                for(int k=0;k<3;k++)
                {
                    temp.a[i][j] += a[i][k] * m.a[k][j];
                }
            }
        }
        return temp;
    }

};
int main()
{
    Matrix m1,m2,result;
    cout<<"\n===Enter first matrix===\n";
    m1.input();

    cout<<"\n===Enter second matrix===\n";
    m2.input();

    m1.display();
    cout<<"\t*\n";
    m2.display();
    cout<<"\t= \n";
    result = m1*m2;
    result.display();
    return 0;
}

/* Write a c++ program to create a class number, which contain static data member 'count' and member function display().
display(). should print number of time display operation is performed irrespective of the object responsible for calling display().
*/

#include<iostream>
using namespace std;

class Number
{
public:
    static int count1;
    //int count1=0;
    void display()
    {
        count1++;
        cout<<"Display called "<<count1<<" times"<<endl;
    }
};
int Number::count1=0;
int main()
{
    Number n1,n2,n3;
    n1.display();
    n2.display();
    n3.display();

    return 0;
}

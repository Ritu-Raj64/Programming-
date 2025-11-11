// Create a function that uses a static local variable to count the number of times the function is called

#include<iostream>
using namespace std;
void counter()
{
    static int a=0;
    a++;
        cout<<"Function called "<<a<<endl;


}
int main()
{
    counter();
    counter();
    counter();

}



// Demonstrate the difference between while and do while loop with the same logic.

#include<iostream>
using namespace std;
int main()
{
    // for while loop
    int i=10;
    while(i<=5)
    {
        cout<<"using while loop out is = "<<i;
        i++;
    }

    // for do while loop.
    do
    {
         cout<<"using do while loop out is = "<<i;
         i++;
    }
    while(i<=5);
}

// Define an alias using typedf for unsigned int as uint and used it to declare a variable age.

#include<iostream>
using namespace std;
typedef unsigned int uint;
int main()
{
    uint age=20;
    cout<<"Age is: "<<age;
    return 0;
}



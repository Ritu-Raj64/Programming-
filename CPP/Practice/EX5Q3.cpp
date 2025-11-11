// Explain inline function. why are they not suitable for large function.

/* Ans:- In C++, when you declare a function as inline, you’re basically telling the compiler:
“Instead of making a normal function call (which jumps to another memory location), just copy-paste the code of the function wherever it’s called.”

👉 So, the compiler replaces the function call with the actual body of the function during compilation.*/


#include<iostream>
using namespace std;

#include <iostream>
using namespace std;

    inline int square(int x)
    {
         return x * x;
    }

int main()
{
    int a;
    cout<<"Enter a number for square = ";
    cin>>a;
    cout << "Square of 5 = " << square(a) << endl;

}



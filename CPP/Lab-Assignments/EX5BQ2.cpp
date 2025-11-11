// Write a program to demonstrate the difference between static and non static member function.

#include <iostream>
using namespace std;

class Demo
{
public:
    static int staticCount;
    int nonStaticCount;

    Demo()
    {
        staticCount++;
        nonStaticCount = 0;
    }

    int getNonStaticCount()
    {
        nonStaticCount++;

        return nonStaticCount;
    }

    static int getStaticCount()
    {
        return staticCount;
    }
};


int Demo::staticCount = 0;

int main()
{
    Demo d1, d2, d3;

    cout << "Number of object create are(for static) " << Demo::getStaticCount() << endl;
    cout << "Number of object create are(for non static): " << d1.getNonStaticCount() << endl;
    cout << "Number of object create are(for non static): " << d2.getNonStaticCount() << endl;
    cout << "Number of object create are(for non static): " << d3.getNonStaticCount() << endl;

    return 0;
}

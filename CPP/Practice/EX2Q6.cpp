// USe const in a function to prevent modification of parameter.

#include <iostream>
using namespace std;

// Function takes a const reference parameter
void printValue(const int &num) {
    // num++;  // ❌ Not allowed, since num is const
    cout << "The value is: " << num << endl;
}

int main() {
    int x = 55;
    printValue(x);

    return 0;
}


// Overload the == operator to compare two string entered by the users.

#include<iostream>
using namespace std;

class compstring
{
private:
     string str;
public:

    compstring(string s)
    {
       str=s;
    }
    bool operator ==(compstring obj)
    {
        if(str==obj.str)
            return true;
        else
            return false;
    }
};
int main()
{
    string s1,s2;
    cout << "Enter first string: ";
    cin >> s1;

    cout << "Enter second string: ";
    cin >> s2;

    compstring c1(s1),c2(s2);
    if (c1 == c2)
        cout << "Strings are equal :" << endl;
    else
        cout << "Strings are NOT equal " << endl;

    return 0;

}

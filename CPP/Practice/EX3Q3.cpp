/* create a programm witha a global variable and a statics global variable in two seprate file
(simulate or explain within one file ussing comments).show which variable is accessiable outside the file.*/

#include<iostream>
using namespace std;

int globalvar =10;
static int staticglobalvar=20;

void file1()
{
    cout<<"====file1====  "<<endl
        <<"Global variable = "<<globalvar<<endl
        <<"Static Global variable = "<<staticglobalvar<<endl;
}

extern int globalvar;
extern int staticglobalvar;
void file2()

{
        cout<<"====file2====  "<<endl
        <<"Global variable = "<<globalvar<<endl
        <<"Static Global variable = "<<staticglobalvar<<endl;
}

int main()
{
    file1();
    file2();
}

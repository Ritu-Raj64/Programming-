
//  write a program to demonstrate the use of private data member and public member functions in a class student.

#include<iostream>
using namespace std;
class EMP
{
    private:
        int eid;
        string name;
        float salary;
    public:
        void setdata(int id,string s1,float s2)
        {
            eid=id;
            name=s1;
            salary=s2;
        }
        void printdata()
        {
            cout<<"Employ id is = "<<eid<<endl;
            cout<<"Employ name is = "<<name<<endl;
            cout<<"Employ salary is = "<<salary<<endl;
        }


};
int main()
{
    EMP e1;
    e1.setdata(101,"Rahul",77964);
    e1.printdata();
}

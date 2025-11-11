// Write a program using parameterized constructor to initilize object data.

#include<iostream>
using namespace std;

class person
{
    private:
        string name;
        int age;
        string adharid;
    public:
        person(string n,int a,string aid)
        {
            name=n;
            age=a;
            adharid=aid;
        }
        void display()
        {
            cout<<"===Person details==="<<endl<<endl;
            cout<<"Name = "<<name<<endl
                <<"Age = "<<age<<endl
                <<"Adhar no = "<<adharid<<endl;
        }


};
int main()
{
    person obj("Raghav mandal",43,"638569348377");
    obj.display();
}

// create an array of objects for employees and display those with salary above 50000.

#include<iostream>
using namespace std;

class employ
{
    private:
        string name;
        float salary;
    public:
        void input()
        {
            cout<<"Enter emoloy name = ";
            cin>>name;
            cout<<"Enter salary = ";
            cin>>salary;
        }
        void display()
        {
            cout<< "Name = " <<name
                << "\tSalary = "<<salary<<endl;
        }

};
int main()
{
    int n;
    cout<<"Enter total number of employees = ";
    cin>>n;
    employ e[n];
    cout<<"=====Enter employ details====="<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Employees: "<<i+1<<endl;
        e[i].input();
    }
    cout<<"========Employees Details=======\t";
    for(int i=0;i<n;i++)
    {
        cout<<"Employees "<<i+1<< ":\t"<<endl;
        e[i].display();
    }
}

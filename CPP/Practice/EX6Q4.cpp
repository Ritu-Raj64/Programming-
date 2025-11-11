// Create a rogram to demonstrate array of objects where each objects store the marks of a students and calculate the results(Pass/Fail).

#include<iostream>
using namespace std;

class student
{
    private:
        string name;
        int roll;
        int mark;
    public:
        void input()
        {
            cout<<"Enter name = ";
            cin>>name;
            cout<<"Enter Roll no = ";
            cin>>roll;
            cout<<"Enter Mark = ";
            cin>>mark;
        }
        void display()
        {
            cout<<"Name = "<<name
                <<"\tRoll no = "<<roll
                <<"\tMarks = "<<mark
                <<"\tResult = " <<result()<<endl;
        }
        string result()
        {
            if(mark<40)
                return "Fail";
            else
                return "Pass";
        }

};
int main()
{
    int n;
    cout<<"Enter total number of students = ";
    cin>>n;
    student s[n];

    cout<<"Enter students details:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"\nStudent: "<<i+1<<endl;
        s[i].input();
    }

    cout<<"\n======Students Result======\n";
    for(int i=0;i<n;i++)
    {
        s[i].display();
    }
}

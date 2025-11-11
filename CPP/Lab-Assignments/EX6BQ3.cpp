// Write a program to find the student with the highest marks in a class using an array of object,

#include<iostream>
using namespace std;

class student
{
    private:
        string name;
        int roll;
        int mark[5];
        int total=0;
    public:
        float perc=0.0;
        void input()
        {
            cout<<"Enter Name= ";
            cin>>name;
            cout<<"Enter Roll No = ";
            cin>>roll;
            cout<<"Enter Marks for 5 subject: \nC++ , Stats , Maths ,R programing , FA = ";
            for(int i=0;i<5;i++)
            {
                cin>>mark[i];
                total += mark[i];
            }
            perc = (total / 500.0) * 100;
        }
        void display()
        {
            cout<<name<<"\t"
                <<roll<<"\t";
               for(int i=0;i<5;i++)
            {
                cout<<mark[i]<<"\t";

            }
            cout<<perc<<"%"<<endl;

        }
        int markperc()
        {
           return perc;
        }
        void topper()
        {
           cout<<"Name = "<<name<<endl
               <<"Roll No = "<<roll<<endl
               <<"Percentage = "<<perc<<"%"<<endl;

        }
};
int main()
{
    int a;
    cout<<"Total number of student = ";
    cin>>a;

    student s[a];
    cout<<"\n====Enter student details:==== "<<endl;
    for(int i=0;i<a;i++)
    {
        cout<<"\nStudent: "<<i+1<<endl;
        s[i].input();
    }
     cout<<"\n====Student Marksheet:====\n "<<endl;
     cout<<"No\tName\tRoll.no\tC++\tStats\tMaths\tR Pro\tFA\tPercentage"<<endl;
    for(int i=0;i<a;i++)
    {
        cout<<i+1<<"\t";
        s[i].display();
    }
    int topperpercentage=0;
    for(int i=1;i<a;i++)
    {
        if(s[i].markperc()>s[topperpercentage].markperc())
        {
             topperpercentage=i;
        }

    }
     cout << "\n==== Topper of the Class ====\n"<<endl;
     s[topperpercentage].topper();

}

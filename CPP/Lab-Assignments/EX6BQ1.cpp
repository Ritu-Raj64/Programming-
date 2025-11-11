/* Write a cpp program to create a class account with data members acc_number,acc_type,and balance.
write member functions to accpt and display 'n'account details and display account details.(using array of object).*/

#include<iostream>
using namespace std;

class Account
{
  private:
    string acc_no,acc_type;
    float balance;
  public:
     void input()
     {
         cout<<"Enter account number = ";
         cin>>acc_no;
         cout<<"Enter account type(saving/current) = ";
         cin>>acc_type;
         cout<<"Enter account balance = ";
         cin>>balance;

     }
    void display()
    {
        cout<<"Account number = "<<acc_no
            <<"\tAccount type = "<<acc_type
            <<"\tBalance = "<<balance<<endl;
    }
};
int main()
{
    int n;
    cout<<"Enter number of account = ";
    cin>>n;
    Account ac[n];

    cout<<"Enter account details:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"\nAccount "<<i+1<<endl;
        ac[i].input();
    }
     cout<<"\nCostomer account details:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Customer "<<i+1<<":\t";
        ac[i].display();
    }


}

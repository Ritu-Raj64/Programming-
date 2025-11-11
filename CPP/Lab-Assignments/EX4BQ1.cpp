// Write a program with a class bankaccount that uses private balance,public deposite,and withdraw function to show encapsulation.

#include<iostream>
using namespace std;
class BankAccount
{
   private:
       double balance;
   public:
       BankAccount(double initialbalance=0.0)
       {
           if(initialbalance>=0)
            balance=initialbalance;
           else
            balance=0.0;
       }
       void deposite(double amount)
       {
           if(amount>0)
           {
            balance=balance+amount;
           cout<<"Deposited = "<<amount<<endl;

           }

           else
            cout<<"insufficient balance"<<endl;

       }
       void withdraw(double amount)
       {
           if(amount>0 &&amount<=balance )
           {
              balance=balance-amount;
           cout<<"Withdraw = "<<amount<<endl;
           }
           else
            cout<<"Insufficient balance"<<endl;
       }
        double getbalance()
        {
            return balance;
        }

};
int main()
{
    BankAccount ac(1000);
    cout<<"initial balance = "<<ac.getbalance()<<endl;
    ac.deposite(300);
    ac.withdraw(400);
    ac.withdraw(1500);
    cout << "Final Balance: " << ac.getbalance() << endl;

}

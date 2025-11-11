/* write a cpp program to simulate a bank counter where each function call represent a customer visit.
 use a static variable to track the number of customers served.*/

 #include<iostream>
 using namespace std;

  class bankcounter
  {
      public:

          void costomerserved()
          {
              static int costomercount;
              costomercount++;
              cout<<"Number of costomer served = "<<costomercount<<endl;
          }

  };
  int main()
  {
      bankcounter bank;
      bank.costomerserved();
      bank.costomerserved();
      bank.costomerserved();

  }


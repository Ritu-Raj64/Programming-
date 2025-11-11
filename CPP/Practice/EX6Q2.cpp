// write a program to input details of multiple cars (Brands,Modle,Price) using an array of objects and display the most expensive car.

#include<iostream>
using namespace std;

class Car
{
    private:
        string brand,modle;
        int price;
    public:
        void input()
        {
            cout<<"Enter Brand Name = ";
            cin>>brand;
            cout<<"Enter Modle = ";
            cin>>modle;
            cout<<"Enter price = ";
            cin>>price;
        }
        void display()
        {
            cout<<"Brand = "<<brand
                <<"\tModle = "<<modle
                <<"\t Price = "<<price<<endl;
        }
        int expensivecar()
        {
            return price;
        }

};
int main()
{
    int n;
    cout<<"Total Cars details number = ";
    cin>>n;
    Car c[n];

    cout<<"=======Enter cars Details======="<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Car: "<<i+1<<endl;
        c[i].input();
    }

    cout<<"=======Cars Details======="<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Car "<<i+1<< ":\t" ;
        c[i].display();
    }
    int expensivecar=0;
    for(int i=1;i<n;i++)
    {
        if(c[i].expensivecar()>c[expensivecar].expensivecar())
        {
            expensivecar=i;
        }

    }
    cout<<"=====Expensive Car ======="<<endl;
    c[expensivecar].display();

}

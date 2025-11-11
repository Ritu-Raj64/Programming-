// DEvolop a program to maintain product information(ID,Name,Price,Quantity,) using an array of object and calculate yhe total stock value.

#include<iostream>
using namespace std;

class Product
{
  private:
      string id,name;
      int price,quantity;
  public:
    void input()
    {
        cout<<"Enter product ID = ";
        cin>>id;
        cout<<"Enter product Name = ";
        cin>>name;
        cout<<"Enter product Price = ";
        cin>>price;
        cout<<"Enter product Quantity = ";
        cin>>quantity;

    }
    void display()
    {
        cout<<id<<"\t"
            <<name<<"\t"
            <<price<<"\t"
            <<quantity<<"\t\t"
            <<price*quantity<<endl;
    }
    int stockvalue()
    {
        return price*quantity;
    }

};
int main()
{
    int a;
    cout<<"Enter product item = ";
    cin>>a;

    Product p[a];
    int total_stock=0;

    cout<<"Enter Product details:"<<endl;
    for(int i=0;i<a;i++)
    {
        cout<<"Product item: "<<i+1<<endl;
        p[i].input();
    }
    cout<<"\n====Product details:===="<<endl;
    cout<<"  ID "<<"\tName"<<"\tPrice"<<"\tQuantity"<<"\tstock value"<<endl;
    for(int i=0;i<a;i++)
    {

        p[i].display();
        total_stock += p[i].stockvalue();
    }
    cout<<"\n--------------------------------------\n";
    cout<<"Total Stock Value = "<<total_stock<<endl;

}

#include<iostream>
using namespace std;

class Media
{
public:
    virtual void input()=0;
    virtual void display()=0;
};
class Newspaper : public Media
{
private:
    string N_name;
    string N_editor;
    float N_price;
    int N_page;
public:
    void input()
    {
        cout<<"Enter name = ";
        cin>>N_name;
        cout<<"Enter editor name = ";
        cin>>N_editor;
        cout<<"Enter price = ";
        cin>>N_price;
        cout<<"Enter page = ";
        cin>>N_page;
    }
    void display()
    {
        cout<<"\n======Newspaper Details======\n";
        cout<<"\nName = "<<N_name
            <<"\nEdditor = "<<N_editor
            <<"\nPrice = "<<N_price
            <<"\nPage = "<<N_page<<endl;
    }
};
class Magazine : public Media
{
private:
    string M_name;
    string M_editor;
    float M_price;
public:
    void input()
    {
        cout<<"\nEnter name = ";
        cin>>M_name;
        cout<<"Enter editor name = ";
        cin>>M_editor;
        cout<<"Enter price = ";
        cin>>M_price;
    }
    void display()
    {
        cout<<"\n======Magazine Details======\n";
        cout<<"\nName = "<<M_name
            <<"\nEdditor = "<<M_editor
            <<"\nPrice = "<<M_price<<endl;
    }
};
int main()
{
    Media *ptr;
    Newspaper n;
    Magazine m;

    ptr=&n;
    ptr->input();
    ptr->display();

    ptr=&m;
    ptr->input();
    ptr->display();

    return 0;


}

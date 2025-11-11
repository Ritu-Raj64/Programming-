// Create a class workbook with data members(title,author,price)and display them using a member function.

#include<iostream>
using namespace std;
class Workbook
{
    private:
        string title;
        string author;
        int price;
    public:
        Workbook(string t,string a,int p)
        {
            title=t;
            author=a;
            price=p;
        }
        void display()
        {
            cout<<"Workbook title name ="<<title<<endl
                <<"Author name ="<<author<<endl
                <<"Workbook price ="<<price<<endl;
        }

};
int main()
{
   string t,a;
   int p;
    cout<<" Enter Workbook title name =";
    cin>>t;
    cout<<" Enter Workbook author name =";
    cin>>a;
    cout<<" Enter Workbook price =";
    cin>>p;
    Workbook wb(t,a,p);
    wb.display();

}

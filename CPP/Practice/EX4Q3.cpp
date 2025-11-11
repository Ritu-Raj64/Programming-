/* write a program where a class library has private book details and public functions to issue and return
books implement a class college with protectrd data members and derive department class to acces them department class to access them.*/

#include<iostream>
using namespace std;

class library
{
   private:
       string bookname;
       int bookid;
       bool issued;
   public:
       library(string bn,int bi)
       {
           bookname=bn;
           bookid=bi;
           issued=false;
       }
       void issuebook()
       {
           if(!issued)
           {
               issued=true;
               cout<<"Book '"<<bookname<<"' is succesfully issue:"<<endl;
           }
           else
            cout<<"Book '"<<bookname<<"' is allready issued:"<<endl;
       }
       void returnbook()
       {
           if(issued)
           {
               issued=false;
               cout<<"Book '"<<bookname<<"' returned succesfully"<<endl;
           }
           else
            cout<<"Book '"<<bookname<<"'was not issued"<<endl;
       }
       void display()
       {
           cout<<"Name = "<<bookname
               <<"/tID = "<<bookid
               <<"\tStatus = "<<(issued? "Issued" : "Available" )<<endl;
       }

};
class college
{
    protected:
          string collegename;
          string location;
    public:
        college(string cn,string l)
        {
            collegename=cn;
            location=l;
        }

};
class department:public college
{
    private:
         string deptname;
    public:
         department(string cn,string loc,string deptn)
             :college(cn,loc)
             {
                 deptname=deptn;
             }

    void displaydept()
    {
        cout<<"college Name = "<<collegename
            <<"College location = "<<location
            <<"Department Name = "<<deptname<<endl;
    }
};
 int main()

 {
     library book1("C++ Programing",101);
     library book2("R Programming",102);

     cout<<"\n====Library Book===="<<endl;
     book1.display();
     book2.display();

     cout<<"\n====Issue Book===="<<endl;
     book1.issuebook();
     book2.issuebook();

     cout<<"\n====Issue Book===="<<endl;
     book1.returnbook();
     book2.returnbook();

     cout << "\n=== College & Department Info ===" << endl;
     department d("Indira university","Wakad,Pune","BSC (AI-ML)");
     d.displaydept();

 }

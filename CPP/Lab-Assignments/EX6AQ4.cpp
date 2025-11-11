// Develop a program to input and print details of book(title,author,) for 5 books using an array of objects.

#include<iostream>
using namespace std;

class Book
{
private:
    string title,author;
public:
    void input()
    {
        cout<<"Enterbook title = ";
        cin>>title;
        cout<<"Enter author name = ";
        cin>>author;

    }
    void print()
    {
        cout<<"Title = "<<title
            <<"\tAuthor = "<<author<<endl;
    }

};
int main()
{
    Book b[5];

    cout<<"Enter book details:"<<endl;

    for(int i=0;i<5;i++)
    {
        cout<<"Book:"<<i+1<<endl;
        b[i].input();
    }
     cout<<"Book details:"<<endl;
     for(int i=0;i<5;i++)
    {
        cout<<"Book "<<i+1<<":\t";
        b[i].print();
    }
}

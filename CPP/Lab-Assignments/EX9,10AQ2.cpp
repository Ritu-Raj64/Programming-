// Write a program to create a class Animal ,derived class Dog,and another Derived class puppy(multilevel).show function class each class.

#include<iostream>
using namespace std;

class Animal
{
public:
    void eat()
    {
        cout<<"eatting food"<<endl;
    }
};
class Dog : public Animal
{
public:
    void bark()
    {
        cout<<"barking\n";
    }
};
class Puppy : public Dog
{
public:
    void weep()
    {
        cout<<"weep softly\n";
    }
};
int main()
{
    Puppy p;
    cout<<"Puppy property :-\n";
    p.eat();
    p.bark();
    p.weep();
    return 0;
}

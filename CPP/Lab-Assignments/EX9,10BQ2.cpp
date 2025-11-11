#include<iostream>
using namespace std;

class Person
{
public:
    void Per()
    {
        cout<<"this is a person\n";
    }
};
class Student : virtual public Person
{
public:
    void stu()
    {
        cout<<"this is students\n";
    }
};
class Employ : virtual public Person
{
public:
    void emp()
    {
        cout<<"and this is also employ\n";
    }

};
class WorkingStudent : public Student, public Employ
{

};
int main()
{
    WorkingStudent obj;
    obj.Per();
    obj.stu();
    obj.emp();
    return 0;
}

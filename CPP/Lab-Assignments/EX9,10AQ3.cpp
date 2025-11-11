// Develop a progarm where a sportcar inherits by Car and car Inherits from Vehicle(multilevel).Demonstrate execution order.

#include<iostream>
using namespace std;

class Vehicle
{
public:
    Vehicle()
    {
        cout<<"this is vehicle\n";
    }
};
class Car : public Vehicle
{
public:
    Car()
    {
        cout<<"this is car\n";
    }
};
class SportCar : public Car
{
public:
    SportCar()
    {
        cout<<"this is sport car\n";
    }
};
int main()
{
    SportCar s;
    return 0;
}

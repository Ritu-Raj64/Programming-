#include<iostream>
using namespace std;

class Singer
{
public :
    void song()
    {
        cout<<"i am sing a song\n";
    }
};
class Dancer
{
public:
    void dance()
    {
        cout<<"i Dance\n";
    }
};
class Performer : public Singer,public Dancer
{
public:
    Performer()
    {
        cout<<"Performer :\n";
    }

};
int main()
{
    Performer p;
    p.song();
    p.dance();
    return 0;
}

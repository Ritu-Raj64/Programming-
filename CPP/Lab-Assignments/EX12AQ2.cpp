// Create a program that ask the user for an array index and throw an exception if the index is invalid.

#include<iostream>
using namespace std;

int main()
{
    int arr[5]={10,20,30,40,50};
    int index;
    cout<<"Enter array index (0-4) =";
    cin>>index;

    try
    {
        if(index<0 || index>4)
            throw index;

        cout<<"Value at index ("<<index<<") is : "<<arr[index]<<endl;

    }
    catch(int i)
    {
        cout<<"Exception: invalid index is ("<<i<<") ,valid range of index is (0-4)"<<endl;
    }
}



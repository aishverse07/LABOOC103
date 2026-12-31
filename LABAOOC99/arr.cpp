#include<iostream>
using namespace std;
int main()
{
    int arr[10], fin;
    cout<<"Enter your 10 numbers(by spacing) : ";
    for(int i=0; i<=9; i++)
    {
        cin>>arr[i];
    }
    cout<<"Your array is : ";
    for(int i=0; i<10; i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<endl;

    cout<<"Enter your number you want search in this array by linear search : ";
    cin>>fin;
    for(int i=0; i<10; i++)
    {
        if(arr[i]==fin)
        {
            cout<<"Your number is present at position : "<<i<<endl;
        }
    }
}
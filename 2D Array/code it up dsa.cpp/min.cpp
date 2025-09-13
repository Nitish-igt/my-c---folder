//accept an array and find min value :
#include<iostream>
using namespace std;

int main()
{
    int a[10],i,min;

    for(int i=0;i<10;i++)
    {
        cout<<"enter the number:";
        cin>>a[i];

    }
    cout<<"the array is :";

    for(int i=0;i<10;i++)
    cout<<"\n"<<a[i];

    min=a[0];
    for(int i=1;i<10;i++)
    {
        if(min>a[0])
        {
            min>a[i];
        }
    }
    cout<<"the min value of this array is :"<<min;
    return 0;
}
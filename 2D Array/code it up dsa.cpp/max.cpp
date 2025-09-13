//accept an array and find max value 
#include<iostream>
using namespace std;

int main()
{
    int a[10],i,max;
    for(int i=0;i<10;i++)
    {
        cout<<"enter the number";
        cin>>a[i];
    }
    cout<<"the array is:";

    for(int i=0;i<10;i++)
    cout<<"\n"<<a[i];
       
     max=a[0];
     for(int i=0;i<10;i++)
     {
        if(a[i]>max)
        {
            max=a[i];
        }
     }
    cout<<"\n max value ="<<max;
    return 0;
    
}
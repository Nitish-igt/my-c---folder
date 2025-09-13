//write a program to remove a given element from the array.
#include<iostream>
using namespace std;
int main()
{
    int a[10],i,val,flag=0;

    for(int i=0;i<10;i++)
    {
        cout<<"enter the arrays :";
        cin>>a[i];
    }
    cout<<"enter the element to remove ";
    cin>>val;

    cout<<"the origibak array is:";
    for(int i=0;i<10;i++)
    cout<<"\n"<<a[i];

    for(int i=0;i<10;i++)
    {
        if(a[i]==val)
        {
          flag=1;
          break;
        }
    }
    if(flag ==0)
    {
        cout<<"element is not found :";
    }
        
    else
    {
            for( ;i<9;i++)
            a[i]=a[i+1];

            cout<<"\nmodified array is :";

            for(int i=0;i<9;i++)
           cout<<a[i];

    }

    

}
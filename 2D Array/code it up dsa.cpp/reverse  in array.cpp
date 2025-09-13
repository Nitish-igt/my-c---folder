//write a program to swap 1st number to last number and 2nd number to 2nd last number:// reverse the array elements;
#include<iostream>
using namespace std;
int main()
{
    int a[10],i,j,t;
    for(int i=0;i<10;i++)
    {
        cout<<"\n enter the element:";
        cin>>a[i];
    }

    cout<<"\n original array is:";
    for(int i=0;i<10;i++)
    {
        cout<<"\n"<<a[i];
    }

    i=0;
    j=9;
    while(i<=j)
    {
      t=a[i];
      a[i]=a[j];
      a[j]=t;
      i++;
      j--;
    }

    cout<<"\nupdated array is ";
    for(int i=0; i<10;i++)
    {
        cout<<"\n"<<a[i];
    }
    getchar();
    return 0;
}

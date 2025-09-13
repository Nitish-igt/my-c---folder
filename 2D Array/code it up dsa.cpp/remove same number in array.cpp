//write a program to remove a given element from an array from all position .
#include<iostream>
using namespace std;
int main()
{
    int a[10],i,key,index=0;
    for(int i=0;i<10;i++)
    {
        cout<<"enter the elements";
        cin>>a[i];

    }
    cout<<"\n original element ";

    for(int i=0;i<10;i++)
    {
        cout<<"\n"<<a[i];
    }
    cout<<"\n enter element to remove :";
    cin>>key;

    for(int i=0;i<index-1;i++)
    {
        if(a[i]==key)
        {
            for(int j=i;j<index-1;j++)
            a[j]=a[j+1];

            index--;
            i--;
        }
    }
    cout<<"updated array:"<<endl;
    for(int i=0;i<index;i++)
    {
        cout<<a[i];
    }
    return 0;
}
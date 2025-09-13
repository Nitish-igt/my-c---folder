//accept and display array of 10 element 
#include<iostream>
using namespace std;

int main()
{
    int a[10],i;
    for(int i=0;i<10;i++)
    {
        cout<<"enter the no";
        cin>>a[i];
    }
  cout<<"\n array element are;";
  for(int i=0;i<10;i++)
  {
    cout<<"\n"<<a[i];
    
  }
  return 0;
}
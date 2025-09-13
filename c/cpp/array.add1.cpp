#include<iostream>
using namespace std;
int main()
{
   int array[10],sum=0;
   for(int i=0;i<10;i++)
{
    cout<<"\nenter the number ";
   cin>>array[i];
}   
for(int i =0;i<10;i++)
{
    sum=sum+array[i];

}
 cout<<sum;
 return 0;   
}
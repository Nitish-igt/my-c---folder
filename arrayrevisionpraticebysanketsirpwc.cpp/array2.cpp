//given a vector arr[] sorted in increasing order of n size and an integer x ,find if there exists a pair 
// in the array whose sum is exactly x; pairs  
#include<iostream>
#include<vector>
using namespace std;

int main()
{
  vector<int>v;
  int array[]={-1,0,3,6,8,11,12};
  int tragetsum=14;
   int size=8;
  int pairs=0;

  for(int i=0;i<=size;i++)
  {
    for(int j=i;j<=size;j++)
    {
        if(array[i]+array[j]==tragetsum)
        {
           
          pairs++;
         }
      }
  }
  if ((pairs !=0))
  {
   cout<<"yes";
  }
  else 
  cout<<"not present";
  
  cout<<"\n"<<pairs;
  return 0;
}
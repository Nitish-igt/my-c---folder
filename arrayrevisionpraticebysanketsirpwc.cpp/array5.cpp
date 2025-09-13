/* given a vector arr[] sorted in increasing order of n size and an integer x, fins the nmumber of
unique pairs that exist in the array whose absolute sum is exactly*/

#include<iostream>
#include<vector>
using namespace std;

int main()
{
 int array[]={2,2,2,2};
 int tragetsum=4;
 int size_of_array=4;
 int pairs=0;

 int i=0;
 int j=size_of_array-1;
 while(i<j)
 {
    if(array[i]+array[j]==tragetsum)
    {
        pairs+=1;
        i++;
        j--;
    }
    else if(array[i]+array[j]<tragetsum)
    {
        i++;
    }
    else{
        j--;
    }
 }
 cout<<"pairs"<<" "<<pairs;   
}
/*given a vector arr[] sorted in increasing order of n size and an integer x,find if there exists a pairs in the
array whose absolute difference is exactly*/


#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int array[]={5,10,15,20,26};
    int difference=10;
    int size=5;
    int pairs=0;
    for(int i=0;i<size;i++)
    {
        for(int j=i;j<size;j++)
        {
            if(abs(array[i]-array[j])==difference)
            {
                pairs++;
            }
            
        }
    }
    if(pairs !=0)
    {
        cout<<" yes, pairs are exits in this array";
    }
    else
    {
        cout<<"no, pairs are not exits:";
    }

   
    return 0;
}
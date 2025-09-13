/*given a vector arr[] sorted in increasing order ,return an array of square of each no sorted 
in increasing oeder where size of vector |<size<|0|*/
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int array[]={0,1,2,3,4};
    int size=5;
    int i=0; 
    int j=size-1;
    int k=size-1;
    int result[size];
    bool found= true;
    while(i<=j and k>=0)
    {
        if(abs(array[i])>abs(array[j]))
        {
          result[k]=array[i]*array[i];
          k--;
          i++;

        }
        else 
        {
            result[k]=array[j]*array[j];
            j--;
            k--;
        }
        
    }
    for(int i=0;i<size;i++)
    cout<<result[i]<<" ";
    
    return 0;
}
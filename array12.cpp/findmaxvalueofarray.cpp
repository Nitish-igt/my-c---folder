//find the maximum value of out of all the element in the array
#include<iostream>
using namespace std;

int main()
{
    
    int max=0;
    int array[]={1,2,3,45,67,65,3,34};
    int size_of_array=8;
    for(int i=0;i<=size_of_array;i++)
 {
    if(array[i]>max)
    {
        max=array[i];
    }
 }
 cout<<"max of these array is:"<<max;
}
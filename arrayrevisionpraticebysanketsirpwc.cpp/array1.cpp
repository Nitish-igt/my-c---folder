/*give two vector arr1[] and arr2[] of size m and n sorted in increasing order merge 
the array into a single sorted array of size  m+n;*/
#include<iostream>

using namespace std;

int main()
{
 
   int arr1[]={1,3,5,6,7,8};
   int arr2[]={11,13,14,16,18,19,22,24};
    int m=6;
    int n=8;

    int result[m+n];
   int i=0; //will help us to iterate on arr1
   int j=0;//will help us to iterate on arr2
   int k=0;//will help us to iterate on result
   

   while ( i < m and j < n)
   //both i and j should be writhin the limit or arr1 and arr2
   {
      if(arr1[i] < arr2[j])
      {
        result[k]=arr1[i];
        k++;
       i++;
     }
      else{
        result[k]=arr2[j];
        k++;
        j++;
      }
   }
   while ( i < m)//arr2 was exhaused and  we still got element left in arr1 
   {
    result[k]=arr1[i];
    i++;
    k++;
   }
   while ( j < n )
   {
    result[k]=arr2[j];
    j++;
    k++;
   }
   for(int i=0;i<(m+n);i++)
   cout<<result[i]<<" ";
   return 0;
}
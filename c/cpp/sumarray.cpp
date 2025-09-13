//rite a program sum of element in a given array
#include<iostream>
using namespace std;
 
 int sum(int arr[],int n) //function use
 {
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum=sum+arr[i];
    }
    return sum;
 }
 int main()
 {
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"sum is:"<<sum(arr, n);
    return 0;
 }

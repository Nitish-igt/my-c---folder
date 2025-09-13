//program to find largest element in agiven array
#include<iostream>
using namespace std;

int largest(int arr[], int n)
{
    int i;
    int max=arr[0];
    
    for (int i=1;i<n;i++)
    {
        if (arr[i]>max)
        max=arr[i];
        
    }
    return max;
}
int main()
{
    int arr[]={ 10,325,45,90,8987};
    int n=sizeof(arr)/sizeof(arr[0]);
    
    cout<<"largest in thr given numbers"<<largest(arr,n);
    return 0;
}
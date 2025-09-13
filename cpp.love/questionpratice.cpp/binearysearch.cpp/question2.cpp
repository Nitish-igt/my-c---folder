// Given a sorted array arr[] of size N, some elements of array are moved to either of the adjacent positions, i.e., arr[i] may be present at arr[i+1] or arr[i-1] i.e. arr[i] can only be swapped with either arr[i+1] or arr[i-1]. The task is to search for an element in this array.

// Input: arr[] =  {10, 3, 40, 20, 50, 80, 70}, key = 40
// Output: 2
// Explanation: Output is index of 40 in given array i.e. 2

// Input: arr[] =  {10, 3, 40, 20, 50, 80, 70}, key = 90
// Output: -1
// Explanation: -1 is returned to indicate the element is not present
#include<iostream>
using namespace std;
int almostnearindex(int arr[], int size, int target){
    // hmlog ko o(logn) k turn me lana hai toh bineary search layega  hme chahiye ek start joh ki 0 index pe rhega or dushra end joh ki size-1 pe
    //  or ek mid chahiye ko mid=start+(end-start)/2;
    int start=0;
    int end=size-1;
    int mid=start+(end-start)/2;

    //  ab loop chiyega ye array kha tk or kb tk chlega
    while(start<=end){
        if(arr[mid]==target){
            return mid;
        }
        if(arr[mid-1]==target){
            return mid-1;
        }
        if(arr[mid+1]==target){
            return mid+1;
        }
        if(target>arr[mid]){
            // right shift
            start=mid+2;

        }
        if(arr[mid]>target){
            // left shift
            end=mid-2;
        }
      mid=start+(end-start)/2;
    } 
    return -1;
}
int main(){
    int arr[]={10, 3, 40, 20, 50, 80, 70};
    int size=7;
    int target=10;
    int ans=almostnearindex( arr, size, target);
    cout<<"ans : "<<ans<<endl;
    return 0;
}
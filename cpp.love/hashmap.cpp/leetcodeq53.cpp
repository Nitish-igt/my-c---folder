// Given an integer array nums, find the subarray with the largest sum, and return its sum.
// Example 1:

// Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
// Output: 6


#include<iostream>
#include<vector>
#include <climits>
using namespace std;


// time complexity o(n) in this case use use a kadan's algorithms 
int maxSubArray(vector<int>& arr){
    int ans=INT_MIN;
     int sum=0;
    for(int i=0;i<arr.size();i++){
        sum=sum+arr[i];
        ans=max(ans,sum);
        if(sum<0){
            sum=0;
        }
       
    }
    return ans;
}

//   time complexity o(n^2) :

int maxsuminsubarray(vector<int>& arr){
    int ans=INT_MIN;
   
    for(int i=0;i<arr.size();i++){
         int sum=0;
        for(int j=i;j<arr.size();j++){
            sum=sum+arr[j];
            ans=max(ans,sum);
        }
    }
    return ans;
}

int main(){
    int size;
    cout<<"enter the size : ";
    cin>>size;

    vector<int> arr(size);
    cout<<"enter the elements of array  : "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    // int answer=maxSubArray(arr);
    // cout<<answer;
    cout<<endl;
    int n=maxsuminsubarray(arr);
    cout<<n;


    return 0;
}
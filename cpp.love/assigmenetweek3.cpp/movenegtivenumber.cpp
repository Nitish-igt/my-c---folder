// move all negative number to the left side of the array without any arragement

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int movenegativenumber(vector<int>&nums){
    sort(nums.begin(), nums.end());
}

int movenegativenumberbruteforce(vector<int>&nums){
     int l=0;
     int h=nums.size()-1;

     while(l<=h){
        if(nums[l]<0){
            l++;
        }
        else if(nums[h]>0){
            h--;
        }
        else{
            swap(nums[l],nums[h]);
        }
     }
}
int main(){

    int size;
    cout<<"enter the size : ";
    cin>>size;

    vector<int>nums(size);
    cout<<"enter the elemets in vector "<<endl;
    for(int i=0;i<size;i++){
        cin>>nums[i];
    }
    for(int i=0;i<size;i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
    movenegativenumber(nums);
//        sorting use krne ke baad elemets ko print krne ke liye use  kiya hua hai
    // for(int i=0;i<nums.size();i++){
    //     cout<<nums[i]<<" ";
    // }

    movenegativenumberbruteforce(nums);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }

}
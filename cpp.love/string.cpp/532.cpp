// k-differece pair
#include<iostream>
#include<vector>
#include<set>
#include <algorithm>
using namespace std;

// two pointer

int diffpair(vector<int>&nums, int k){
    sort(nums.begin(), nums.end());
    set<pair<int,int>>count;

    int i=0;
    int j=1;
    while(j<nums.size()){
       int  diff=abs(nums[j]-nums[i]);


        if(diff==k){
            cout<<nums[i]<<" "<<nums[j]<<endl;
            count.insert({nums[i],nums[j]});
            // count++;
            i++;
            j++;

        }
        else if(diff>k){
            i++;
        }
        else{
            j++;
        }
        if(i==j) j++;
        
    }
    return count.size();
    
}


int main(){
    int size;
    cout<<"enter size : "<<endl;
    cin>>size;

    vector<int>nums(size);
    cout<<"enter the elements in vector :"<<endl;
        for(int i=0;i<nums.size();i++){
            cin>>nums[i];
        }

    for(int i=0;i<size;i++){
        cout<<nums[i]<<" ";
    }
     int k;
     cout<<"enter the key : "<<endl;
     cin>>k;
    int ans= diffpair(nums,k);
    cout<<"pair is   : "<<ans<<endl;



    return 0;
}






















// brout force applied in this solution        

// int diffpair(vector<int>&nums,int k){
//     int count=0;
//     for(int i=0;i<nums.size();i++){
//         for(int j=1;j<nums.size();j++){
//             int diff=abs(nums[j]-nums[i]);
//             if(diff==k){
//                 cout<<nums[i]<<" "<<nums[j]<<endl;
//             }
//             else if(diff>k){
//                 i++;
//             }
//             else{
//                 j++;
//             }
//         }
//     }
//     return nums.size();
// }

// int main(){

//     vector<int>nums={3,1,4,1,5};
//     int k=2;
//     diffpair(nums,k);
    



//     return 0;
// }
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// ORDER OF                     (N LOG N)

//  int missingnumber(vector<int>&nums){
//      sort(nums.begin(),nums.end());
//      cout<<endl;
//      cout<<"after sorting :"<<endl;
//      for(int i=0;i<nums.size();i++){
//         cout<<nums[i]<<" ";
//      }

//     for(int i=0;i<nums.size();i++){
//         if(nums[i]!=i){
//             return i;
//         }
//     }
//     return -1;
// }

//  ORDER OF N                            O(N)

int missingnumber(vector<int>&nums){
    int ans=0;

    for(int i=0;i<nums.size();i++){
        ans=ans^nums[i];
    }

    for(int i=0;i<=nums.size();i++){
        ans=ans^i;
    }

    return ans;
}


int main(){
    int size;
    cout<<"enter the size ";
    cin>>size; 

    vector<int>nums(size);
    cout<<"enter the elements in vector : "<<endl;
    for(int i=0;i<size;i++){
        cin>>nums[i];
    }
    cout<<"your given vector of elements "<<endl;
    for(int i=0;i<size;i++){
        cout<<nums[i]<<" ";
    }

    int ans=missingnumber(nums);
    cout<<endl;
    cout<<"the missing  number is : "<<ans<<endl;
    return 0;
}
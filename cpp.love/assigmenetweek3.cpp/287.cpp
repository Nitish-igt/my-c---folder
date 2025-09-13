// find duplicate number and return the duplicate element

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int bruteforce(vector<int>&nums){
    for(int i=0;i<nums.size();i++){
        for(int j=i+1;j<nums.size();j++){
            if(nums[i] ==nums[j]){
                return nums[j];
            }
        }
    }
    return -1;
    
}
// sorting 

int duplicatenumber(vector<int>&nums){
    sort(nums.begin(), nums.end());
    int i=0;
    int j=1;
    while(j<nums.size()){
        if(nums[i]==nums[j]){
            return nums[j];
        }
        else{
            i++;
            j++;
        }
    }
    return -1;
}

int main(){
    int size;
    cout<<"entr the size : ";
    cin>>size;

    vector<int>nums(size);
    for(int i=0;i<size;i++){
        cin>>nums[i];
    }
    for(int i=0;i<size;i++){
        cout<<nums[i]<<" ";

    }
//    int ans= bruteforce(nums);
   int ans =duplicatenumber(nums);
   cout<<endl;
   if (ans != -1) {
        cout << "First duplicate found : " << ans << endl;
    } else {
        cout << "No duplicates found in the array." << endl;
    }
 

   return 0;
}
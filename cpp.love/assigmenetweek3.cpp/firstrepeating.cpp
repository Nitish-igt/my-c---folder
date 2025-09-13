// first repeating elements
#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>

using namespace std;
    // brute force := two pointer
    int firstrepeating(vector<int>&nums){

        for(int i=0;i<nums.size()-1;i++){
            for(int j=i+1;j<nums.size()-1;j++){
                if(nums[i]== nums[j]){
                    return i+1;
                }
            }

        }
        return -1;
    }
    // optimized solution :=using hashing
    int firstrepeatingelement(vector<int>&nums){
        unordered_map<int,int>hash;
        for(int i=0;i<nums.size()-1;i++){
            hash[nums[i]]++;
            
        }
        for(int i=0;i<nums.size()-1;i++){
             if(hash[nums[i]]>1){
                return i+1;
             }
        }
         return -1;

    }


int main(){
    int size;
    cout<<"enter the size : ";
    cin>>size;
     vector<int>nums(size);
     cout<<"enter the elements in vector : "<<endl;
     for(int i=0;i<size;i++){
        cin>>nums[i];
     }
     cout<<"your given elements "<<endl;
     for(int i=0;i<size;i++){
        cout<<nums[i]<<" ";
     }
        cout<<endl;
        int ans=  firstrepeating(nums);
         cout<<"ans : "<<ans<<endl;
         int answer=firstrepeatingelement(nums);
         cout<<"answer: "<<answer;
       

    return 0;
}
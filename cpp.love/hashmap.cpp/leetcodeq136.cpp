// Given a non-empty array of integers nums, every element appears twice except for one. Find that single one.
#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;
int singlenumber(vector<int>&arr){
    unordered_map<int,int>freqmap;

    for(int i=0;i<arr.size();i++){
        int arry=arr[i];
        freqmap[arry]=freqmap[arry]+1;
    }
    int ans;
    unordered_map<int,int>::iterator it;
    for(it=freqmap.begin(); it !=freqmap.end();it++){
        int key=it->first;
        int freq=it->second;

        if(freq==1){
            ans=key;
            break;
        }
    }
    return ans;



}

using namespace std;
int main(){
    int size;
    cout<<"enter the size of array : ";
    cin>>size;

    vector<int>arr(size);
    cout<<"enter the elements in array : "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"elments of array : "<<endl;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    int answer=singlenumber(arr);
    cout<<endl;
    cout<<"single number is : "<<answer;






    return 0;

}
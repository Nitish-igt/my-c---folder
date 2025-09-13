#include<iostream>
#include<vector>

using namespace std;
//  int burteforceprefixsum(vector<int>arr){
//     for(int i=0;i<arr.size();i++){

//         int lsum=0;
//         int rsum=0;

//         for(int j=0;j<i;j++){
//             lsum+=arr[j];
//         }
//         for(int j=i+1;j<arr.size();j++){
//             rsum+=arr[j];
//         }

//         if(lsum==rsum){
//             return i;
//         }
//     }
//     return -1;
//  }

 int prefixsum(vector<int>arr){
    vector<int>lsum(arr.size(),0);
    vector<int>rsum(arr.size(),0);

    // loop of left sum:
    for(int i=1;i<arr.size();i++){
        lsum[i]=lsum[i-1]+arr[i-1];
    }

    //  loop of right sum;
   
    for(int i=arr.size()-2;i>=0;i--){
        rsum[i]=rsum[i+1]+arr[i+1];
    }

    // check is lsum and rsum id equal is equal then return matching index  warna return -1  kr do
     for(int i=0;i<arr.size();i++){
        if(lsum[i]==rsum[i]){
        return i;
     }
 }
    return -1;
 }
int main(){

    int size;
    cout<<"enter the size : ";
    cin>>size;

    vector<int>arr(size);
    cout<<"enter the elements in vector : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    
     for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
  
     int ans=prefixsum(arr);
    //  int ans=burteforceprefixsum(arr);
     cout<<endl;
       cout<<"matching index is : ";
     cout<<ans;

    return 0;
}
#include<iostream>
#include<vector>
// #include<alogrithm>

using namespace std;

int kclosest(vector<int>&arr, int k, int x){
  int l=0;
  int h=arr.size()-1;

     while(h-l>k){
     if(x-arr[l]>arr[h]-x){
     l++;
    }
  else
    h--;
    }
    vector<int>ans;
    for(int i=l;i<h;i++){
        ans.push_back(arr[i]);
    }
    return arr.size();
}

int ans(vector<int>&arr,int k, int x){
  int a=kclosest(arr,k,x);


}

int main(){
    int size;
    cout<<"enter the size of vector : ";
    cin>>size;
    vector<int>arr(size);
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    int k;
    cout<<"enter the k for new vector size : ";
    cin>>k;

    int x;
    cout<<"enter the x closest number : ";
    cin>>x;
    cout<<endl;

     int ans=ans(arr,k,x);
     cout<<ans;



    return 0;
}
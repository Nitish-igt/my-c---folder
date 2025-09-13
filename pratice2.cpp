#include<iostream>
using namespace std;
// function for traget number find q1
// int targetnumber(int arr[],int size, int target){
//   for(int i=0;i<size;i++){
//     if(arr[i]==target){
//       return i;
//     }
//   }
//   return -1;
// }

// function calculate the  zero and one question number 2
// int countferq(int arr[], int size, int twosum){
//   int zerocount=0;
//   int onecount=0;
  
//   for(int i=0;i<size;i++){
//     if(arr[i]==0)
//     zerocount++;
//   }
//   return zerocount++;
// }
// function for two sum

// bool two_sum(int arr[], int size,int twosum){
//   // int twosum=0;
//   for(int i=0;i<size;i++){
//     for(int j=1;j<size;j++){
//       if(arr[i]+arr[j]==twosum){
//         return true;

//       }
//     }
//   }
//   return false;
// }

// function 4 find the unique number 
int uniquenumber(int arr[], int size){
  int n=0;
  for(int i=0;i<size;i++){
    n=arr[i]^arr[i+1];
  }
  return n;
}



int main(){
    
    int size;
    cout<<"enter the size : ";
    cin>>size;
    
    int arr[size];
    cout<<"enter the elements : "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    // print all the elemnts
    cout<<"your given elements in array : "<<endl;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    // int target;
    // cout<<"enter the taregt : ";
    // cin>>target;
    // int answer=targetnumber(arr,size,target);
    // cout<<answer;
    cout<<endl;
    // question2
  //  int ans=countferq(arr, size);
  //  cout<<"number of zero : "<<ans;
    cout<<endl;
  //  question 3

  // int twosum;
  // cout<<"enter the value , that equal to two number : "<<endl;
  // cin>>twosum;
  // bool ans=two_sum(arr,size,twosum);
  // if(ans==true){
  //   cout<<"present ";
  // }
  // else{
  //   cout<<"not present ";
  // }

  // question4
  int ans=uniquenumber(arr, size);
    cout<<ans;



  return 0;
}
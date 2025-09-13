// CHECK sorted array using recursion
#include<iostream>
#include<vector>
using namespace std;

// bool checksorted(int arr[], int size, int index){
//     // base case;
//     if(index==size)
//     return true;

//     bool merans=false;
//     bool recursionans=false;
//     // process case; ... me ek solve kruga
//     if(arr[index+1]> arr[index]){
//         merans= true;
//     }

//     cout<<endl;
//     // function call case .. baki ka recursion khud solve krega
//      recursionans=checksorted(arr,size, index+1);

//     // return (merans && recursionans);

//     if(merans==true && recursionans==true){
//         return true;
//     }
//     return false;

// }


// int main(){
//     int size;
//     cout<<"enter the size  : "<<endl;
//     cin>>size;

//     int arr[size];
//     cout<<"enter the elements in arrays : "<<endl;
//     for(int i=0;i<size;i++){
//         cin>>arr[i];
//     }
//     cout<<"these are a elements thats you given to the compiler : "<<endl;
//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<" ";
//     }
//     int index=0;

//     //  function 
//     bool ans= checksorted(arr, size,index);
//     cout<<endl;
//     cout<<"array is sorted or not : "<<ans;

//     return 0;




// }


// question 2  inclusive and exculive
// function
void printinclusiveexclusive(string input, int i , string output, vector<string> &ans){
    // base case 
    if(i==input.length()){
        ans.push_back(output);
        // cout<<output<<endl;
        return;
    }
    //  ek problem hm log bnayega baki ka recusion 
    // inclusive
    char ch=input[i];
    printinclusiveexclusive(input, i+1, output+ch, ans);

    // exclusive 
    printinclusiveexclusive(input, i+1, output, ans);

    //  process

}
// main function
 int main(){
    string input= "abc";
    string output=""; 

    int i=0;
    vector<string>ans;
    printinclusiveexclusive(input, i,output,ans);

    // size print krwa rhe hai
    cout<<ans.size()<<endl;
    for(auto i : ans){
        cout<<i<<endl;
    }

    return 0;

 }

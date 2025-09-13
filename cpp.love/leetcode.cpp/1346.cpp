/*Given an array arr of integers, check if there exist two indices i and j such that :
i != j
0 <= i, j < arr.length
arr[i] == 2 * arr[j]
Example 1:

Input: arr = [10,2,5,3]
Output: true*/

#include<iostream>
using namespace std;

bool checkexist(int arr[], int size){
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            if(i !=j && arr[i]==2*arr[j]){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int size;
    //  size:
    cout<<"enter the size of array : ";
    cin>>size;

    int arr[size];
    cout<<"enter the elemets in array : "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    // print the output elements of array;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    bool ans=checkexist(arr, size);
    cout<<"ans : "<<ans;
    if(ans==1){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
return 0;

}
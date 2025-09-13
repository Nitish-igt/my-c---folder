// reverse
#include<iostream>
using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     for(int i=4;i>=0;i--){
//        cout<<arr[i]<<" ";
//     }
//   return 0;
// }
// int reversePrint(int arr[], int n){
//     for(int i=4;i>=0;i--)
//         cout<<arr[i]<<" ";
    
// }
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n=4;
//     reversePrint(arr,n);
// }

void reversenumber(int arr[],int size){ 
    cout<< "After reverse: ";
    for(int i=size-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }

}
int main(){
    int size;
  
    cout<<"enter the size:";
    cin>>size;
     int arr[size];

    for(int i=0;i<size;i++){
        cout<<"enter the elment:index: "<<i<<": ";
        cin>>arr[i];
    }
     cout<<"befor reverse: ";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    reversenumber(arr,size);
    return 0;
    }
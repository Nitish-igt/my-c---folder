#include<iostream>
using namespace std;
int main(){
//     int size;
//     cout<<"enter size of element";
//     cin>>size;
//     int array[size];
// //size print or apne mn se elemet barne ke liye hai
//     for(int i=0;i<size;i++){
//         cout<<"enter the elements" <<" ";
//         cin>>array[i];
//     }

//     //element ko print krne ke liye h
    
//     for(int i=0;i<size;i++){
//         cout<<array[i]<<" ";
//     }

int size;
cin>>size;
int arr[size];

for(int i=0;i<size;i++){
    cout<<"enter the index"<<" "<<i<<endl;
    cin>>arr[i];
    
}
for(int i=0;i<size;i++){
    cout<<arr[i] <<" ";
}
    return 0;
    
}
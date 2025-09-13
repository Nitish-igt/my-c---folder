// find the total no of pair in the array whose sum is equal to value x;

#include<iostream>
#include<vector>
using namespace std;
int pairSum(int arr[], int size, int tragetsum){
   int  pair=0;
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]+arr[j]==tragetsum){
                pair++;
            }
        }
    }
    return pair;
}

int main(){
    
    int size;
    cout<<"enter the size of array: ";
    cin>>size;
    int arr[size];

    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
   int tragetsum;
    cout<<"enter the target sum : ";
    cin>>tragetsum;

   cout<<"sum of pair is : "<< pairSum(arr, size,tragetsum)<<endl;






    return 0;
}
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int arr[]={3,4,6,7,1};
//     int tragetsum=7;
//     int pair=0;
//     for(int i=0;i<5;i++){
//         for(int j=i+1;j<5;j++){
            
//             if(arr[i]+arr[j]==tragetsum){
//                 pair++;

//             }
           
//         }
//     }
//     cout<<pair;
//     return 0;
// }
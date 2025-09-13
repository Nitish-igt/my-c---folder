// pairprint [10,20,30,40]
/* 10,10
10,20
10,30
10,40
20,10
20,20
20,30
20,40
30,10
30,20
30,30
30,40
40,10
40,20
40,30*/
#include<iostream>
using namespace std;

void pairPrint(int arr[], int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i]<<","<<arr[j]<<endl ;
        }
    }
}

int main(){
    int arr[]={10,20,30,40};
    int n=4;
    pairPrint(arr,n);
    
    
    
    
    
    return 0;
}
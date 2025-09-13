// find the unique number in given array where all the elements are beign repeated twice with one value beign unique,

#include<iostream>
#include<vector>
using namespace std;

int findUniqueNo(int arr[], int size){
    
/* int unique =0;
for(int i=0;i<size;i++){
unique=unique^arr[i];
} 
return unique;
*/

    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]==arr[j]){
                arr[i]=arr[j]=-1;

            }
        }
    }
    int unique;
    for(int i=0;i<size;i++){
        if(arr[i]>-1){
           unique= arr[i];
        }
    }
    return unique;
}

int main(){
    int size;
    cout<<"enter the size : ";
    cin>>size;

    int arr[size];
    cout<<"enter the elements : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    cout<<"unique no is : "<<findUniqueNo(arr,size)<<endl;

    return 0;
}

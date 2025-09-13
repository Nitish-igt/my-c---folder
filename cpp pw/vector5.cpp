//count the number of triplets whose sum is equal to given value x

#include<iostream>
#include<vector>
using namespace std;

int tripletsum(int arr[], int size, int tragetsum){
    int pair=0;
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            for(int k=j+1;k<size;k++){
                if(arr[i]+arr[j]+arr[k]==tragetsum)
                {
                    pair++;
                }
            }
        }
    }
    return pair;
}

int main(){
    int size;
    cout<<"enter the size of array : ";
    cin>>size;

    int arr[size];
    cout<<"enter the elements of array : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int tragetsum;
    cout<<"enter the tragetsum: ";
    cin>>tragetsum;
    cout<<"pair of triplets sum is "<<tripletsum(arr, size , tragetsum)<<endl;
    return 0;
}
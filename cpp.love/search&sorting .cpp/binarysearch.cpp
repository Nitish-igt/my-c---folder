#include<iostream>
using namespace std;

void findfirstoccurence(int arr[], int size,int target, int &ansIndex){
    int s=0;
    int e=size-1;
    int mid;


    while(s<=e){
        mid=s+(e-s)/2;
        if(arr[mid]==target){
            ansIndex=mid;

            e=mid-1;
        }
       else if(target>arr[mid]){
            s=mid+1;

        }
        else if (target<arr[mid]){
            e=mid-1;
        }
        
    }
}
void findlastoccurence(int arr[], int size,int target, int &ansIndex){
    int s=0;
    int e=size-1;
    int mid;
    while(s<=e){
        mid=s+(e-s)/2;
        if(arr[mid]==target){
            ansIndex=mid;

            s=mid+1;
        }
       else if(target>arr[mid]){
            s=mid+1;

        }
        else if (target<arr[mid]){
            e=mid-1;
        }
    }
}

int main()
{
    int size;
    cout<<"enter size : ";
    cin>>size;
    int arr[size];
   
    cout<<"enter the elements :"<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    int target;
    cout<<"enter the taregt : ";
    cin>>target;

     int ansIndex=-1;
    // findfirstoccurence(arr, size, target, ansIndex);
    findlastoccurence(arr, size, target, ansIndex);
    
    cout<<"first occ index"<<ansIndex;
      if (ansIndex != -1) {
        cout << "The first occurrence of " << target << " is at index: " << ansIndex << endl;
    } else {
        cout << target << " not found in the array." << endl;
    }



    return 0;
}
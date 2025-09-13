#include<iostream>
using namespace std;

// int printsum(int arr[],int n){
   

    // int sum=0;
    // for(int i=0;i<n;i++){
    //     sum+=arr[i];
    // }
    // return sum;
    
// }

/*int checkoddeven(int arr[],int n,int &even, int &odd){
     odd=0;
     even=0;
     for(int i=0;i<n;i++)
     {
        if(arr[i]%2==0){
            even++;
            
        }
        else{
            odd++;
            
        }
      
     }
  return 0 ;
}*/
/*int esumomult(int arr[],int n,int &evsum,int &odmult){
     evsum=0;
     odmult=1;
    for(int i=0;i<n;i++)
     {
        if(arr[i]%2==0){
            evsum=evsum+arr[i];
        }
        else{
           odmult=odmult*arr[i];
            
        }
      
     }
  return 0 ;
    
}*/

/*void printAlternetn(int arr[],int n){
    for(int i=0;i<n;i=i+2){
        cout<<arr[i]<<" ";
    }
}*/


void reverarray(int arr[],int n){
    for(int i=n-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int size;
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++){
        cout<<"enter the element of index :"<<i <<endl;
        cin>>arr[i];
    }

    //                                          sum
    /*int ans=printsum(arr,size);
    cout<<ans;*/

    //                                    count odd and even
    /*int oddcount=0;
    int evencount=0;
    checkoddeven(arr,size,evencount, oddcount);
    cout<<"even "<<evencount<<endl;
    cout<<"odd "<<oddcount<<endl;*/
  
    //                                    even sum and odd mult;
     /* int oddmult=1;
    int evensum=0;
     esumomult(arr,size, oddmult,evensum);
    cout<<oddmult<<endl;
    cout<<evensum<<endl;*/
//                                            print alternet no

  //printAlternetn(arr,size);

reverarray(arr, size);
  
    return 0;
 }

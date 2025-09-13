#include<iostream>
using namespace std;
 int main(){
    int arr[]={11,12,13,14,15};
    int findnumber=13;
    int ans=-1;
    for(int i=0;i<5;i++)
    {
        if(arr[i]==findnumber)
        ans=i;
        
    }
     else
        cout<<ans;
    
    
     return 0;
 }
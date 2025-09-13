// factorial
#include<iostream>
using namespace std;

int findmult(int n){
    int fact=1;
 for(int i=n;i>0;i--)
 {
       fact=fact*n;
       n=n-1;
 }
  
  return fact;
   
}
int main(){
    int n;
    
    
    cout<<"enter the n: "<<endl;
    cin>>n;

   
    int ans=findmult(n);
    cout<<ans;
   
    return 0;
}
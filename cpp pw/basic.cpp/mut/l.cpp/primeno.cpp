//  find prime number
#include<iostream>
using namespace std;

bool primeno(int n){
    if(n<=1){
        return false;
    }

    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    cin>>n;
    int ans= primeno(n);
    cout<<ans;
}

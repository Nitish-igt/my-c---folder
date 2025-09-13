#include<iostream>
using namespace std;

void printtriangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=(2*i-1);j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
 int main(){
    //                           fourth question
    int n;
    cout<<"enter the n : ";
    cin>>n;
    printtriangle(n);

    return 0;
 }
// recursion question practice 
//  1 factorial
#include<iostream>
using namespace std;

int fact(int n){
    // base case
    if(n<=0) return 0;
    if(n==1 ) return 1;
    // recursion call
    int rec= fact(n-1)* fact(n-2);
    int ans= n*rec;
    // processing
    return ans;
}

int main(){
    int n;
    cout<<"enter the number n: ";
    cin>>n;

    fact(n);
}
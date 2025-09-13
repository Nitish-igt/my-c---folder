#include<iostream>
using namespace std;

int getfact(int n){
    // base case
    if(n==0 || n==1)
    return 1;
    // recursive call
    int recursivecallkr=getfact(n-1);
    // processing
    int finalans= n*recursivecallkr;

    // return 
    return finalans;
}

void printCount(int n){
    // base case
    if(n==0)
    return ;
    // processing 
     cout<<n<<" ";
    // recursive call
    printCount(n-1);
   
}

int pow(int n){
    // base case
    if(n==0) return 1;
    // recursive relation
    int recursivecallkr= pow(n-1);
    int ans= 2*recursivecallkr;
    // processing
    return ans;
}

//  fibonacci series
int fibo(int n){
    // base case
    if(n==0 || n==1)
    return n;
    // recursive relation
    // fib(n)=fib(n-1)+fib(n-2)
    int ans= fibo(n-1)+fibo(n-2);
    return ans;
    // processing
}
int main(){
    // fibonacci
    // int ans= fibo(9);
    // cout<<ans;


    // power;
    //  int ans=pow(5);
    //  cout<<ans;

    printcount print(5);
    int n=5;
    printCount(n);



    // factorial
    // int n=5;
    // int ans=getfact(n);
    // cout<<ans;

    


    return 0;
}
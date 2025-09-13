// factorial
#include<iostream>
using namespace std;

//                first question
int factorial(int n){
    // base case;
    if(n==1) return 1;

    // assumption
    int fact=n*factorial(n-1);
    return fact;
}

//               second question
int fib(int n){
    // base case
    if(n==0 or n==1) return n;

    // assumption
    return fib(n-1)+fib(n-2);
}
//               third question

int digitsum(int n){
    // base case
    if(n>=0 and n<=9) return n;

    //  assumption
    return digitsum(n/10)+(n%10);
   
}


//               fourth question
int power(int p, int q){
    // base case
    if(q==0) return 1;

    // asumption
    return p*power(p ,q-1);
}
// same question no fourth

int pow(int p ,int q){
    // base case
    if(q==0) return 1;

    // assumption

    if(q%2==0){
        int result= pow(p,q/2);
        return result*result;
    }else{
        int result=pow(p,(q-1)/2);
        return result*result*p;
    }
}
int main(){
//               fourth question
    int result=power(2,7);
    cout<<result<<endl;

    int ans=pow(2,6);
    cout<<ans;

    //                   first question
    // int n=factorial(5);
    // cout<<n;
//                       second question
    // int n= fib(13);
    // cout<<fib;
//                        third question
    // int ans=digitsum(1234);
    // cout<<ans;


    return 0;
}
// swap
#include<iostream>
using namespace std;
int main(){
    int a=4;
    int b=5;
    int c;
    // a=a+b;
    // b=a-b;
    // a=a-b;

    c=a;
    a=b;
    b=c;

    cout<<"value of a :"<<a<<" "<<"value of b : "<<b;
    return 0;
}
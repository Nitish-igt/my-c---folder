#include<iostream>
using namespace std;

int main(){
int x=10;
// int y=1000;

// cout<<"address of x is : "<<&x<<"   y is : " <<&y<<endl;;
int z=1000;
int *p=&z;
cout<<"address of z:"<<&z<<endl;
cout<<"address of p: "<<&p<<endl;
cout<<"the value is store in the address of x : "<<*p;

    return 0;
}
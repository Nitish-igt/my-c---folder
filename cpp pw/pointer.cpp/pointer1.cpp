// swap the value of x and y; with help of pointer
#include<iostream>
using namespace std;

//  function create krege
void swap(int *x, int *y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp; 
}

int main(){
int x=10;
int y=20;
int *ptr=&x;
int *ptr1=&y;
swap(ptr, ptr1);
cout<<"X : "<<x <<" y : "<<y;

    return 0;
}
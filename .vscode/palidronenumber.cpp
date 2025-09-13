//write a program to check a number is palindome or not;
#include<iostream>
using namespace std;   
int main()
{
    int n,rev=0,orig;

    cout<<"enter the number :";
    cin>>n;
    orig=n;
    while(n>0)
    {
        rev=(rev*10)+n%10;
        n=n/10;
    }
    if(orig==rev)
    cout<<"yes it is palidron number:";

    else
    cout<<"it is not palidrone number";

    return 0;
}
//write a program to generate fibonacci series upto a given number;
#include<iostream>
using namespace std;
int main()
{
    int n,x,y,z;

    cout<<"enter the number:";
    cin>>n;
     
    x=0;
    y=1;
    z=x;
    while(z<=n)
    {
        cout<<z;
        x=y;
        y=z;
        z=x+y;
    }
    return 0;
}
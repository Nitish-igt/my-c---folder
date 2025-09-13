#include<iostream>
using namespace std;
int main()
{
    int n, fac=1;
    cout<<"enter the number:";
    cin>>n;
    if(n==0)
    {
        cout<<"fac is 1";

    }
    else if (n<0)
    {
        cout<<"fac is not exits";
    }
    else {
        for(;n>=1;n=n-1)
        {
            fac=fac*n;
        }
        cout<<fac;
        return 0;
    }
}
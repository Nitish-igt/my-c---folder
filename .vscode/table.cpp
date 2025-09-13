#include<iostream>
using namespace std;

int main()
{
    int n,j,c;
    cout<<"enter the number:";
    cin>>n;

    while(j<=10)
    {
        c-n*j;
        cout<<c;
        j=j+1;
    }
    return 0;
}
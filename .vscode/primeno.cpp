//write a program to check a number is prime number or coposite number;

#include<iostream>
using namespace std;

int main()
{
    int n,count=0,j;

    cout<<"enter the number:";
    cin>>n;

    while(j<=n)
    {
        if(n%j==0)     
        count++;
        j++;
    }
    if(count==2)
    cout<<"the number is prime ";

    else
    cout<<"it is composite number";
    return 0;
}
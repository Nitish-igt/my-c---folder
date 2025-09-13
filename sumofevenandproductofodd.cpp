//write a program sum of even and product of odd in a digits .using cpp
#include<iostream>
using namespace std;
int main()
{
    int n,sum=0,pro=1,digit;

    cout<<"enter the numbers:";
    cin>>n;

    while(n>0)

    {
          digit=n%10;

        if(digit%2==0)
        {
            sum=sum+digit;
        }
        else
        {
             pro=pro*digit;
        }
        n=n/10;

    }
    cout<<"\nthe sum of even digit is :"<<sum;
    cout<<"\nproduct of odd number is :"<<pro;
    return 0;
}
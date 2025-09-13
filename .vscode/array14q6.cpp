//rotated the given array 'a ' by k steps ,where k is non negative .
//note ; k can be greater than n  as well when n is n as well when n is the size of array "a"

#include<iostream>
using namespace std;

int main()
{
    int array[]={1,2,3,4,5};
    int n=5;
    int k=2;
    k=k%n;
    int ansarray[5];
    int j=0;
    for(int i=n-k;i<n;i++)
    {
        ansarray[j++]=array[i];
    }
    for(int i=0;i<=k;i++)
    {
        ansarray[j++]=array[i];
    }


    cout<<endl;
    return 0;
}
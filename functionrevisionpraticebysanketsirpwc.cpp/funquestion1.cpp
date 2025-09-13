//write a function to print square of the first natural number
#include<iostream>
#include<math.h>

using namespace std;

int square(int x)
{
    return x*x;
}

int main()
{
    int n;
    cout<<"enter the number:";
    cin>>n;
    cout<<"\nthese are the square of these numbers:";

    for(int i=1;i<=n;i++)
    {
        cout<<"\n"<<square(i);

    }
    
    return 0;
}
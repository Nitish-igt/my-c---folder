#include<iostream>
using namespace std;
int main()
{
    int i;
    int reverse;
    cout<<"enter the numbers:";
    cin>>i;
    while(i>0)
    {
        reverse=(reverse*10)+i%10;
        i=i/10;
    }
    cout<<reverse<<endl;
    return 0;
}
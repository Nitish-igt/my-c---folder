#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the numbers: ";
    cin>>n;
    int ans=0;
    int power=1;
    while(n>0)
    {
        int rimdigit=n%2;
        ans=ans+rimdigit*(power);
        power=power*10;
        n=n/2;
    }
    cout<<ans<<endl;
    return 0;
}
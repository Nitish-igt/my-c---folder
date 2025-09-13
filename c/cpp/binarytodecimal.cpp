#include<iostream>
using namespace std;
int main()
{
    int ans=0;
    int n; 
    int power=1;
    cout<<"enter the number;";
    cin>>n;
    while(n>0)
    {
        int i=n%10;
        ans=ans+i*(power);
        power=power*2;
        n=n/10;
    }
    cout<<ans<<endl;
    return 0;
}
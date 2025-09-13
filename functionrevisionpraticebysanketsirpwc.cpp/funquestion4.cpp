//give two number a and b write a a peogram using function to print all the odd b/w them
#include<iostream>
using namespace std;

int oddnumber(int x){
    if(x%2==0){
        //these number is even;
        return false;

    }
    else{
        //in these number is odd
        return true;
    }
}

int main()
{
    int n,m;
    cout<<"enter the n stating number:";
    cin>>n;
    cout<<"enter the m ending number:";
    cin>>m;

    for(int i=n;i<=m;i++)
    {
        if(oddnumber(i))
        {
            cout<<" "<<i;
        }
    }
    return 0;
    
}
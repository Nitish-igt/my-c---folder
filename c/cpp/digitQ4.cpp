#include<iostream>
using namespace std;
int main()
{
    int n;
    int num=0;
    cout<<"enter the number:";
    cin>>n;
    for(int i=1;i>0;i++)
    {
        if(num%2==0)
        {
            num=num-i;

        }
        else{
            num+=i;
        }

        
    }
    cout<<num<<endl;
    return 0;
}
#include<iostream>
using namespace std;
int main()
{  
    int i=1;
    int sum=0;
    cout<<"the natural  number 1 to 10 is :"<<endl;
    while(i<=10)
    {
        cout<<i++<<endl;
        sum+=i;
        i++;
    }
    cout<<sum<<endl;
    return 0;
}
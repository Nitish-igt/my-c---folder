//  print only even number

#include<iostream>
using namespace std;

void printeven(int n)
{
    for(int i=0;i<=n;++i){
        if(i%2==0)
       cout<<i<<" ";
    }

}
int main(){
    int n;
    cin>>n;
    printeven(n);
    return 0;
}
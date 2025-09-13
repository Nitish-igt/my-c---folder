//  check triangle or not
#include<iostream>
using namespace std;

bool checktriangle(int a, int b, int c)
{
    if((a+b>c)&&(a+c>b)&&(b+c>a)){
        return true;
    }

    return false;
}

int main(){
    int a, b,c;
    cin>>a;
    cin>>b;
    cin>>c;

    int ans= checktriangle(a,b,c);
    cout<<ans;

    return 0;
}
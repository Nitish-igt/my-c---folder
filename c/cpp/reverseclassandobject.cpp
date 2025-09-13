#include<iostream>
using namespace std;

class reverse
{
    private:
    int n,rev;
    public:
    void getdata();
    void putdata();
};
void reverse::getdata()
{
cout<<"enter the number "<<endl;
cin>>n;
}
void reverse::putdata()
{
    for(int i=1;i<=n;n=n/10)
    rev=(rev*10)+n%10;
    n=n/10;
    cout<<rev;
}
int main()
{
    reverse aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
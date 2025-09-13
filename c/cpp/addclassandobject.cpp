#include<iostream>
using namespace std;

class Addition
{
    private:
    int a,b,sum=0;
    public:
    void getdata();
    void putdata();
};
void Addition::getdata()
{
    cout<<"enter the two number : "<<endl;
    cin>>a>>b;
}
void Addition::putdata()
{
    sum=a+b;
    cout<<sum;
}
int main()
{
    Addition aa;
    aa.getdata();
    aa.putdata();
    
    return 0;
}
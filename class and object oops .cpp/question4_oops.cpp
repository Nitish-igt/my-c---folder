// find the product of two number in cpp using oops concepts
#include<iostream>
using namespace std;

class product

{
    private:
    int a,b,pro=1;

    public:
    void getdata();
    void putdata();

};
void product::getdata()
{
    cout<<"enter the number:";
    cin>>a>>b;
}
void product::putdata()
{
    pro=a*b;
    cout<<pro;
}
int main()
{
    product aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
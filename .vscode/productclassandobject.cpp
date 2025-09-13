#include<iostream>
using namespace std;

class product
{
    private:
    int a ,b,product=1;
    public:
    void getdata();
    void putdata();

};
void product::getdata()
{
    cout<<"enter the two number :"<<endl;
    cin>>a>>b;

}
void product::putdata()
{
    product=a*b;
    cout<<"the product of two number is : "<<product<<endl;

}
int main()
{
    product aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
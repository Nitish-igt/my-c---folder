#include<iostream>
using namespace std;

class subtraction
{
    private:
    int a , b,subtraction=0;

    public:
    void getdata();
    void putdata();

};
void subtraction::getdata()
{
    cout<<"enter the two number"<<endl;
    cin>>a>>b;
}
void subtraction ::putdata()
{
    subtraction=a-b;
    cout<<"the subtraction of a and b is "<<subtraction<<endl;
}
int main()
{
    subtraction aa;
    aa.getdata();
    aa.putdata();
    return 0;
   
}
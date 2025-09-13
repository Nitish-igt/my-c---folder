#include<iostream>
using namespace std;

class demo
{
    private:
    int a,b;
    public:
    void getdata();
    void putdata();

};
void  demo::getdata()
{
cout<<"enter the number:";
cin>>a>>b;

}
void demo::putdata()
{
    if(a==b)
    {
        cout<<"both are equal:";

    }
    else{
        cout<<"not equal";
    }
}
int main()

{
   demo aa;
    aa.getdata();
    aa.putdata();
    return 0;

}
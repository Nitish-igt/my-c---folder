/// addition two number using single inheritance 
#include<iostream>
#include<conio.h>
using namespace std;

class A
{
    protected:
    int x;
    public:
    void input()
    {
        cout<<"\n enter the number:";
        cin>>x;
    }
};
class B : public A
{
    int y;
    public:
    void getdata()
    {
        cout<<"\n enter the number :";
        cin>>y;
    }
    void putdata()
    {
        cout<<"\n addition "<<x+y;
    }
};
int main()
{
    B aa;
    aa.input();
    aa.getdata();
    aa.putdata();
    return 0;
}
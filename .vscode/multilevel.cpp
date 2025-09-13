// using multi level
#include<iostream>
using namespace std;

class A
{
    protected:
    int roll;
    public:
    void getroll()
    {
        cout<<"\nenter the number ";
        cin>>roll;

    }
    void putroll()
    {
        cout<<"\nroll"<<roll;
    }
};
class B: public A
{
    protected:
    int sub1,sub2;
    public:
    void getmark()
    {
        cout<<"\nenter the sub1 and sub2:";
        cin>>sub1>>sub2;

    }
    void putmark()
    {
      cout<<"\nmarks"<<"\nsub1"<<sub1<<"\nsub2"<<sub2;

    }
};
class c: public B
{
    int spt;
    public:
    void getspt();
    {
        cout<<"\nenter sport marks";
        cin>>marks;

    }
    void total()
    {
        cout<<"\n total marks"<<sub1+sub2+spt ;
    }
};
int main()
{
    C aa;
    aa.getroll();
    aa.getmark();
    aa.getspt();
    aa.total();
    return 0;
}

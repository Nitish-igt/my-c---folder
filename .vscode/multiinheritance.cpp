// using multi inheritance 
#include<iostream>
using namespace std;

class A
{
    protected:
    int a;
    public:
    void input()
    {
        cout<<"\n enter the number:";
        cin>>a;

    }
};
class B
{
    protected:
    int b;
    public:
    void display()
    {
        cout<<"\nenter the number:";
        cin>>b;
    }
};
class C: public A,public B
{
    public:
    void getdata()
    {
        cout<<"addition ="<<a+b;

    }
};
int main()
{
    C aa;
   aa.input();
   aa.display();
   aa.getdata();
    return 0;
}
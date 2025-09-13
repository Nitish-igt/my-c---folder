#include<iostream>
using namespace std;

class B
class A

{
    private:
    int a;
    public:
    void input()
    {
        cout<<"enter the number";
        cin>>a;
    }
    friend void max( A,B)

};
class B
{
    int b;
    public:
    void getdata()
    {
        cout<<"\nenter no:";
        cin>>b;
    }
    friend void(A , B)

};
void max(A aa, B.bb)
{
    if(aa.a>bb.b)
    cout<<"\n max="<<aa.a;

    else
    cout<<"\nmax="<<bb.b;
}
int main()
{
    A aa; B bb;
    aa.a input();
    bb.getdata();
    max(aa,bb);
    getchar();
    return 0;

}
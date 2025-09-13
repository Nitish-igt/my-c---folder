//write a program to add two number using friend function.
#include<iostream>
using namespace std;
class add
{
    int a,b;
    public:
    void getdata();
    friend int sum(add);
};
void add::getdata()
{
    cout<<"enter the number a and b :";
    cin>>a>>b;
}
int sum(add aa)
{
    return(aa.a+aa.b)
}

  

void main()
{
    add aa;
    aa.getdata();
    cout<<"addition ="<<sum(aa);

}


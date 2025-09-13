//write a program to check maxmimum amd minimum number.using class and object in c++;
#include<iostream>
using namespace std;

class maxmin
{
    private:
    int a,b;
    public:
    void getdata();
    void putdata();

};
void maxmin::getdata()
{
    cout<<"enter the two number: "<<endl;
    cin>>a>>b;

}
void maxmin::putdata()
{
    if(a>b)
    
    {
        cout<<"max number is a"<<a;

    }
    else 
    {
        cout<<"maxmix"<<" "<<b<<endl;
    }

}
int main()
{
    maxmin aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
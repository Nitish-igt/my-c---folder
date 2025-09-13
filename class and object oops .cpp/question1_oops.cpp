//find minimum  using c++ in concept of oops


#include<iostream>
using namespace std;

class minimum
{
    private:
    int a,b;
    public:
    void getdata();
    void putdata();

};
void minimum::getdata()
{
    cout<<"enter the two number:"<<endl;
    cin>>a>>b;
}
void minimum::putdata()
{
    if(a>b)
    {
        cout<<"min number is "<<b;

    }
    else{
        cout<<"min number is "<<a;
    }
}
int main()
{
    minimum aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
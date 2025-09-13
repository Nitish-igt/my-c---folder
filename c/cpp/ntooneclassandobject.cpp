#include<iostream>
using namespace std;

class ntoone
{
    private:
    int n;
    public:
    void getdata();
    void putdata();

};
void ntoone::getdata()
{
    cout<<"enter the number"<<endl;
    cin>>n;
}
void ntoone::putdata()
{
    for(int i=n;i>=1;i--)
    {
        cout<<i<<endl;
    }
}
int main()
{
    ntoone aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
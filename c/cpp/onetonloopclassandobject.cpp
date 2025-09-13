#include<iostream>
using namespace std;

class oneton
{
    private:
    int  n;
    public:
    void getdata();
    void putdata();

};
void oneton::getdata()
{
    cout<<"enter the number"<<endl;
    cin>>n;

}
void oneton::putdata()
{
    for (int  i = 1; i<=n; i++)
    {
    cout<<i<<endl;
    }
    
}
int main()
{
    oneton aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
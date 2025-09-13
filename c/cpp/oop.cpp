#include<iostream>
using namespace std;

class max_number
{
    private:
    int a,b;
    public:
    void getdata();
    void putdata();

};
void max_number::getdata()
{
    cout<<"enter the number";
    cin>>a>>b;
}
void max_number::putdata()
{
    if(a>b)
    {
        cout<<"a is max number";

    }
    else if (a=b)
    {
        cout<<"both are equal";

    }
    else{
        cout<<"b is max";
    }
}
int main()
{
    max_number aa;
    aa.getdata();
    aa.putdata();
   
    return 0 ;

}
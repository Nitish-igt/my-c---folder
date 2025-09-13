//write a program in cpp. to find a division of two number
#include<iostream>
using namespace std;

class Division
{
    private:
    int a,b,division=1;
    public:
    void getdata();
    void putdata();

};
void Division::getdata()
{
    cout<<"enter the two number of dividion : "<<endl;
    cin>>a>>b;

}
void Division::putdata()
{
    division=a/b;
    cout<<"the division value of a and b is : "<<division;

}
int main()
{
    Division aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
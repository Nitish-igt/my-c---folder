//Write a program in C++ to find the first 10 natural numbers.
#include<iostream>
using namespace std;

class oneten
{

private:
   int a;
public:
void getdata();
void putdata();
};
void oneten::putdata()
{
    for(int a=1;a<=10;a++)
    {
        cout<<a<<endl;
    }
}
int main()
{
    oneten aa;
    aa.putdata();
    return 0;
}
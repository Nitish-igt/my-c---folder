//find the number is positive and negative
#include<iostream>
using namespace std;

class posneg
{
    private:
    int n;
    public:
    void getdata()
    {
        cout<<"enter the number: ";
        cin>>n;
    }
    void putdata()
    {
        if(n>0)
        {
            cout<<"it is positive :";

        }
        else if (n<0)
      
        {
            cout<<"it is negative :";

        }
        else
        {
            cout<<"it is zero";
        }
    }
};
int main()
{
    posneg aa;
    aa.getdata();
    aa.putdata();
    return 0;
}
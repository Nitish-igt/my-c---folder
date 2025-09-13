#include<iostream>
#include<vector>
using namespace std;

class demo
{
    private:
int array[]={1,2,1,2,1,2};
    int anssum=0;


    public:
    
    void putdata();

};
void demo::putdata()
{
    for(int i=0;i<6;i++)
    {
        if(i%2==0)
        {
            anssum+=array[i];
        }
        else
        {
            anssum-=array[i];
        }
    }
    cout<<anssum<<endl;

}
int main()
{
    demo aa;
    aa.putdata();
    getchar();
    return 0;
}

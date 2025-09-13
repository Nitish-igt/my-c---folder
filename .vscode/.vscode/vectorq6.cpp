//find the difference b/w the sum of element at even includes to the sum of even of element at the odd indices;
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int array[]={1,2,1,2,1,2};
    int anssum=0;
    for(int i=0;i<6;i++)
    {
        if(i%2==0)
        {
            anssum+=array[i];
        }
        else{
            anssum-=array[i];
        }
        cout<<anssum<<endl;
        return 0;
    }
}
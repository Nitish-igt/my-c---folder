//count the no of tripplets whose sum is equal to the given value x;
#include<iostream>
using namespace std;

int main()
{

    int array[]={3,4,6,7,1,0};
    int targetsum=5;
    int size=6;
    int tripplets=0;
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            for(int s=j+1;s<size;s++)
            {
                if(array[i]+array[j]+array[s]==targetsum)
                {
                  tripplets++;
                }
            }
        }
    }
    cout<<"answer"<<tripplets<<endl;
    return 0;
}
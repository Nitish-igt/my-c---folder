//find the total number of pairs in array in the array whose sum is equal to the giveb value x;
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int array[]={1,2,3,4,2,13,12,1};
    int tragetsum=5;
    int size_of_array=8;
    int pairs=0;
    for(int i=0;i<=size_of_array;i++)
    {
        for(int j=i;j<=size_of_array;j++)
        {
            if(array[i]+array[j]==tragetsum)
            {
                pairs++;
            }
        }
    }
    cout<<"pairs of sum 5 is:"<<pairs;
    return 0;
}
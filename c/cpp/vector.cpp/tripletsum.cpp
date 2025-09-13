//count the no of troplet whose sum is equal to the given values x;
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int array[]={1,2,3,4,2,1,24,53,12,1,1,1,1,1,1};
    int tragetsum=10    ;
    int size_of_array=15;
    int pairs=0;
    vector<int>v(15);
    for(int i=0;i<=size_of_array;i++)
    {
        for(int j=i;j<=size_of_array;j++)
        {
            for(int k=j;k<=size_of_array;k++)
            {
                if(array[i]+array[j]+array[k]==tragetsum)
                {
                    pairs++;
                }
            }
        }
    }
    cout<<"pairs of sum 5 is :"<<pairs;
    return 0;
}
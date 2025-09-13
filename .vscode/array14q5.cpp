//find the second largest element in the given array [2,3,5,7,6]
#include<iostream>
using namespace std;

int largestelementIndex(int array[],int size)
{

    int maxindex=-1;
    for(int i=0;i<size ;i++)
    {
        if(array[i]>max)
        {
            max=array[i];
            maxindex=i;
        }
    }
    return max;
}
int main()
{
    int array[]={2,3,5,7,6};
    int indexoflargest=largestelementIndex(array,6);
    array[indexoflargest]=-1;
    int indexofsecondlargest=largestelementIndex(array,6);

    cout<<array[indexofsecondlargest]<<endl;
    return 0;
}
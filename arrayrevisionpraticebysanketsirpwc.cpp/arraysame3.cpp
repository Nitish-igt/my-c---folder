/*given a vector arr[] sorted in increasing order of n size and an integer x,find if there exists a pairs in the
array whose absolute difference is exactly*/
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int array[]={9,23,45,69,78};
    int difference=56;
    int size=5;
    int i=0;
    int j=0;


    bool found=false;

    while(i<size and j<size)
    {
        if(abs(array[i]=array[j])==difference)
        {
            found= true;

        }
        else if (abs(array[i]-array[j])<difference)
        {
            j++;
        }
        else
        {
            i++;
        }
        
    }
    if(found==true)
    cout<<"yes ,,it present";
    else cout<<"no,its not present ";
}
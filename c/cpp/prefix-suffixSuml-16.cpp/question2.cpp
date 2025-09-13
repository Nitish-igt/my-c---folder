// check if we can partition the array into two subarrays with equal sum.more formally .check that the prefix sum of a part of the array is equal to the suffix sum of rest of the array
// [sum of prefix == sum of suffix]
//array[a1,a2,a3,a4,a5,a6]
//a1+a2+a3+a4=a5+a6

#include<iostream>
#include<vector>
using namespace std;
//function call
void 

int main()
{
    int n;
    cout<<"enter the array size:";
    cin>>n;
    vector<int>v;

    for(int i=0;i<n;i++)
    {
        int element;
        cin>>element;
        v.push_back(element);

    }

    cout<<checkPrefixSuffixSum(v)<<endl;
    
}
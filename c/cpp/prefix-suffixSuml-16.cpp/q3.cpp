/*check if w can pratition the array into two subarray with equal sum .more formally.check that the prefix sum formally
check that prefix sum of a part of the array is equal to the suffix sum of rest of thr array*/




#include<iostream>
#include<vector>
using namespace std;
// 6 2 4 3 1
//total_sum=16
//prefix+sum=6
//suffix_sum=totl_sum-prefix_sum    
//suffix_sum=16-6=10  not equal
//prefix sum=6+2=8
//suffix_sum=16-8=8
//return true because preffix_sum=suffix_sum=8



bool checkPrefixSuffixSum(vector<int> &v)
{
    int total_Sum=0;
    {
        for(int i=0;i<v.size();i++)
        {
            total_Sum=total_Sum+v[i];
        }
    }
    int Prefix_Sum=0;
    for(int i=0;i<v.size();i++)
    {
        Prefix_Sum=Prefix_Sum+v[i];
        

        int Suffix_Sum=total_Sum-Prefix_Sum;

            if(Suffix_Sum==Prefix_Sum)
        return true;
    }
    return false;
    
}

int main()
{
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)
    {
        int elements;
        cin>>elements;

        v.push_back(elements);
    }
    cout<<checkPrefixSuffixSum(v)<<endl;
    return 0;
}
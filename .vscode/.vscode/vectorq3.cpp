//cout the number of occurence of a particular element x;
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>v(6);
    for(int i=0;i<v.size();i++)
    {
        cin>>v[i];
    }
    int x;
    cout<<"enter the number";
    cin>>x;

    int occurenmces=0;
    for(int ele:v)
    {
        if(ele==x)
        {
            occurenmces++;

        }
    }
    cout<<occurenmces<<endl;
    return 0;
}
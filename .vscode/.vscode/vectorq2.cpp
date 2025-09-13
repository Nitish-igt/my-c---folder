//find the last occurrence of an element and in a given array;
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>v(6);
    for(int i=0;i<6;i++)
    {
        cin>>v[i];

    }
    int x;
    cout<<"enter x";
    cin>>x;
    int occurenece=-1;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]==x)
        occurenece=i;
    }

    /*for(int i=v.size()-1;i>=0;i--)//use for delete the last num
    {
        if(v[i]==x)
        {
            occurenece=1;
            break;
        }
    }*/
    cout<<occurenece<<endl;
    return 0;
}
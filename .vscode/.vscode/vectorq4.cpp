//cout the number of element strictly greater than value ;
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>v();
    for(int i=0; i<v.size();i++)
    cin>>v[i];

    int x;
    cout<<"enter the x:";
    cin>>x;

    int count=0;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]>x)
        {
            count++;
        }
    }
cout<<count<<endl;
return 0;
}
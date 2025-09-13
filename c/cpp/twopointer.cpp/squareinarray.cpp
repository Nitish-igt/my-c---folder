//give an integer array a soted in non decreasing order return an array of the square of each number sorted in non decreasing order;
#include<iostream>
using namespace std;
void sqaureofarray(vector<int> &v) {
    vector<int>ans;
    int left_ptr=0;
    int right_ptr=v.size()-1;

    while (left_ptr<=right_ptr)
    {
        if(abs(v[left_ptr])<abs(v[right_ptr]))
        {
            ans.push_back(v[right_ptr]*v[right_ptr]);
            right_ptr--;


        }
        else{
            abs.push_back(v[left_ptr]*v[left_ptr]);
            left_ptr++;
        }
    }
    for(int i=0;i<v.size();i++)
      cout<<ans[i]<<" ";
    
}
int main()
{
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++)
    {
        int ele;
        cin>>ele;
        v.push_back(ele);

    }
    squareofarray(v);

    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;


}
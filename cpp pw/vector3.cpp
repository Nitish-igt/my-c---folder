// count the number of element strictly greater then value x;

#include<iostream>
#include<vector>
using namespace std;

int main(){
    
    int size;
    cin>>size;
    vector<int>v(size);

    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }

    int no;
    cout<<"enter the number   x : ";
    cin>>no;

    int greatercount=0;
    for(int i=0;i<v.size();i++){
        if(v[i]>no){
            greatercount++;
            // cout<<v[i]<<" ";   

        }
    }
    cout<<greatercount;
    // cout<<" ";
    return 0;
    
}
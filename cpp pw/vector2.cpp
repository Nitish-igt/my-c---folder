// count the number of occurenece of a particulat element x;

#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v(6);
    for(int i=0;i<6;i++){
        cin>>v[i];
    }

    int x;
    cout<<"enter the x which u count the particular elements ";
    cin>>x;
    
    int occurenececount=0;

    for(int i=0;i<v.size();i++){
        if(v[i]==x){
            occurenececount++;

        }
    }
    cout<<occurenececount;
    return 0;
}
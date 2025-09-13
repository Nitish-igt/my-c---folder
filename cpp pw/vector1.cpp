//find the last occurenece of an element x in a given array;
#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v(6);
    for(int i =0;i<6;i++){
        cin>>v[i];
    }
    int x;
    cout<<"enter the x number which we find the last repite number in the vector  "<<endl;
    cin>>x;

    int occurence =-1;
    for(int i=0;i<v.size();i++){
        if(v[i]==x){
            occurence=i;
        }
    }
    cout<<occurence;




    return 0;
}

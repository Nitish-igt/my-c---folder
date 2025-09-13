#include<iostream>
#include<vector>
using namespace std;

void print(vector<int>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
//  bubble sort function
// increasing order
void bubblesortincreasingorder(vector<int>& v){
    for(int i=0;i<v.size()-1;i++){
        for(int j=0;j<v.size()-i-1;j++){
          if(v[j]>v[j+1]){
            swap(v[j+1],v[j]);
          }
        }
    }
    cout<<endl;
}
// bubble sort
//  deceasing order
void bubblesortdecorder(vector<int>& v){
    for(int i=0;i<v.size()-1;i++){
        for(int j=0;j<v.size()-i-1;j++){
          if(v[j]<v[j+1]){
            swap(v[j+1],v[j]);
          }
        }
    }
}
int main(){
    vector<int>v={5,4,4,-5,-6,5,4,3,2,1};
    cout<<"increasing order : ";
    bubblesortincreasingorder(v);
    
    print(v);
    cout<<endl;
    cout<<"deceasing order : "<<endl;
    bubblesortdecorder(v);
        
    print(v);
}
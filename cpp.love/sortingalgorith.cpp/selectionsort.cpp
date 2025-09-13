#include<iostream>
#include<vector>
using namespace std;

int print( const vector<int>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}

// using selection sort for increasing order

void selectionsort(vector<int>& v){
    for(int i=0;i<v.size()-1;i++){
        int minindex=i;
        for(int j=i+1;j<v.size();j++){
            if(v[j]<v[minindex]){
                minindex=j;
            }
        }
        swap(v[i],v[minindex]);
    }
    
}

// decreasing order 

void selectionsortdec(vector<int>& v){
    for(int i=0;i<v.size();i++){
        int minindex=i;
        for(int j=i+1;j<v.size();j++){
            if(v[j]>v[minindex]){
                minindex=j;
            }
        }
        swap(v[i],v[minindex]);
    }
    
}

int main(){
    vector<int>v={23,24,25,66,7,77,65};
    cout<<"increasing order : ";
     selectionsort(v);
      print(v);
      cout<<endl;
    cout<<"decreasing order : ";
    selectionsortdec(v);
    print(v);
}
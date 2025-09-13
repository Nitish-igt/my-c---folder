// common elements in sorting array
#include<iostream>
#include<vector>
#include<unordered_map>

using  namespace std;
//  int commonelements(vector<int>&a,&b,&c){
//     // vector<int>result;


//  }
int main(){
    int sizea;
    cout<<"enter size : "<<endl;
    cin>>sizea;

    vector<int>a(sizea);
    cout<<"enter the elements in vector : "<<endl;
    for(int i=0;i<sizea;i++){
        cin>>a[i];
    }
    cout<<"given elements in vector :"<<endl;
    for(int i=0;i<sizea;i++){
        cout<<a[i]<<" ";
    }
     int sizeb;
    cout<<"enter size : "<<endl;
    cin>>sizea;

    vector<int>b(sizea);
    cout<<"enter the elements in vector : "<<endl;
    for(int i=0;i<sizeb;i++){
        cin>>b[i];
    }
    cout<<"given elements in vector :"<<endl;
    for(int i=0;i<sizeb;i++){
        cout<<b[i]<<" ";
    }

     int sizec;
    cout<<"enter size : "<<endl;
    cin>>sizec;

    vector<int>c(sizec);
    cout<<"enter the elements in vector : "<<endl;
    for(int i=0;i<sizec;i++){
        cin>>c[i];
    }
    cout<<"given elements in vector :"<<endl;
    for(int i=0;i<sizec;i++){
        cout<<c[i]<<" ";
    }
    // int ans=commonelements(nums);
    // cout<<"ans : "<<ans;

    return 0;
}

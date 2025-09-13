#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    //                                                               for loop
    for(int i=0;i<5;i++){
        int element;
        cin>>element;
        v.push_back(element);
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    v.insert(v.begin()+2,6);

   //                                                                    for each loop
    for(int ele:v){
        cout<<ele<<" ";
    }
    cout<<endl;
    
    v.erase(v.end()-2);



//                                                                           basic
    // cout<<"size "<<v.size()  <<endl;
    // cout<<"capacity  "<<v.capacity() <<endl;

    // v.push_back(1);
    // cout<<"size  "<<v.size()<<endl;
    // cout<<"capacity  "<<v.capacity()<<endl;

    // v.push_back(2);
    // cout<<"size "<<v.size()<<endl;
    // cout<<"capacity "<<v.capacity()<<endl;

    // v.push_back(3);
    // cout<<"size "<<v.size()<<endl;
    // cout<<"capacity "<<v.capacity()<<endl;

    // v.resize(5);
    // cout<<"size "<<v.size()<<endl;
    // cout<<"capacity "<<v.capacity()<<endl;

    return 0;
    
}
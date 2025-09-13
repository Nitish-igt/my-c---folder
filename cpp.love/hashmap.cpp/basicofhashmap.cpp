#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    // basic of hash map syntax

    // unorder_map<keydatatype, valuedatatype>map ka variable name
    unordered_map<int, int>desk_map;

    // insertion
    //   key = value
     desk_map[1]=55;
     desk_map[2]=56;
     desk_map[3]=57;
     desk_map[4]=58;

    // print 
    cout<<"print the value : " <<desk_map[1]<<endl;

    // sblo ek sath print krne ke liye iterator use krte hai

    unordered_map<int, int>::iterator it;
    for(it=desk_map.begin(); it != desk_map.end();it++){
        int key =it->first;
        int value=it->second;

        cout<<"key : "<<key<<" "<<"value : "<<" "<<value<<endl;
    }
    // find 

    if(desk_map.find(2) !=desk_map.end()){
        // found
        int value=desk_map[2];
        cout<<" find value : --> "<<value<<endl;
    }
    else{
        // not found
        cout<<"not found";
    }


    //  deletion :-eraser 
    desk_map.erase(2);// key 2 delete ho gya :

//    unordered_map<int, int>::iterator it;
    cout<<"after using erase deletion : "<<endl;
    for(it=desk_map.begin(); it != desk_map.end();it++){
        int key =it->first;
        int value=it->second;

        cout<<"key : "<<key<<" "<<"value : "<<" "<<value<<endl;
    }

    return 0;

}
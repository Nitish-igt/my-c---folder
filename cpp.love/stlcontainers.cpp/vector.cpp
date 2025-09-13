#include<iostream>
#include<vector>
using namespace std;
int main(){

// create vector
vector<int>marks(15,0);

// begin;
cout<<*(marks.begin())<<endl;
// end()
cout<<*(marks.end())<<endl;

// size;
cout<<"size  "<<marks.size()<<endl;

// push_back()

marks.push_back(10);
marks.push_back(20);
marks.push_back(30);
marks.push_back(40);
cout<<"size : "<<marks.size()<<endl;

// pop_back(); remive 40
marks.pop_back();
cout<<"size after pop_back() : "<<marks.size()<<endl;

// font()
cout<<"front marks : "<<marks.front()<<endl;

// back();
cout<<"back marks : "<<marks.back()<<endl;

// empty
if(marks.empty()==true){
    cout<<"vector is empty";
}
else{
    cout<<"vector is not empty";
}



return 0;


}
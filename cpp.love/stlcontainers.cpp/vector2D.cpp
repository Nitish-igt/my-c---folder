// 2D vector
#include<iostream>
#include<vector>
using namespace std;
int main(){
//    1d vector     -->  vector<int>v(size)

// 2d vector--->
// vector<vector<int>>v(row size , vector<int>(col size, initialize value));
vector<vector<int>>v(4,vector<int>(3,0));
int totalrow_size=v.size();
int totalcol_size=v[0].size();
cout<<"row size " <<totalrow_size<< "\n"<<"col size "<<totalcol_size<<endl;
   

//question-> row 4 , row[0]=colsize(4), row[1]=ccolsize(2), row[2]=ccolsize(5), row(3)=colsize(3) write a code to impliment the problem
vector<vector<int>>arr(4);
cout<<"siz of vector arr is : "<<arr.size();
arr[0]=vector<int>(4);
arr[1]=vector<int>(2);
arr[2]=vector<int>(5);
arr[3]=vector<int>(3);

cout<<"size of columns : "<<endl;
for(int i=0;i<arr.size();i++){
    cout<<arr[i].size()<<" ";
}
 return 0;
}
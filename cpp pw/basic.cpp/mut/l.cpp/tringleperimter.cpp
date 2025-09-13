#include<iostream>
using namespace std;

int findperi(int a, int b , int c){
    int perimeter=a+b+c;
    return perimeter;
}

int main(){
    int a,b,c;
    cout<<"enter a : ";
    cin>>a;
    cout<<"enter b : ";
    cin>>b;
    cout<<"enter c : ";
    cin>>c;
    // int perimeter=a+b+c;
    // cout<<" parimeter of triangle is : "<<perimeter;

    //  function
    int ans= findperi(a,b,c);
    cout<<ans;
    return 0;

}
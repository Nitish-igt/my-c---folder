#include<iostream>
using namespace std;
int findsi(int p, int r, int t){
    int si=(p*r*t)/100;
    return si;
}
int main(){
    int p,r,t;
    cout<<"enter p : ";
    cin>>p;

    cout<<"enter r : ";
    cin>>r;

    cout<<"enter t : ";
    cin>>t;

    int ans=findsi(p,r,t);
    cout<<"si of this function is "<<ans;
    return 0;

}
// #include<iostream>
// using namespace std;

// void LastoccLTR(string&st , char x, int index,int&ans){
//     // base case
//     if(index>=st.size()){
//         return;
//     }
//     // ek probklem solve krege
//     if(st[index]==x){
//         ans=index;
//     }
//     // baki rec solve krega
//     LastoccLTR(st, x, index+1,ans);
// }
// int main(){
//     string st;
//     cout<<"enter the alphabets "<<endl;
//     cin>>st;
//     char x;
//     cout<<"enter the char for match "<<endl;
//     cin>>x;

//     int ans=-1;

//     LastoccLTR(st,x,0,ans);
//     cout<<ans;

// }






#include<iostream>
using namespace std;

void LastoccRTL(string&st , char x, int index,int&ans){
    // base case
    if(index<=0){
        return;
    }
    // ek probklem solve krege
    if(st[index]==x){
        ans=index;
        return ;
    }
    // baki rec solve krega
    LastoccRTL(st, x, index-1,ans);
}
int main(){
    string st;
    cout<<"enter the alphabets "<<endl;
    cin>>st;
    char x;
    cout<<"enter the char for match "<<endl;
    cin>>x;

    int ans=-1;

    LastoccRTL(st,x,st.size()-1,ans);
    cout<<ans;

}







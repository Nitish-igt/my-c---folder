#include<iostream>
using namespace std;
// first question ka function
void printstar(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}

//     second question ka function
void printholostar(int row,int col){
    for(int i=0;i<=row;i++){
        for(int j=0;j<=col;j++){
            if((i==0 || j==0)||(i==row || j==col)){
                cout<<"x";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
//             third question numction
void printstars(int n){
    for(int i=1;i<=n;i++){
       for(int j=1;j<=i;j++){
        cout<<"*";
       }
        cout<<endl;
    }
   
}



//     fouth question
void printreversestar(int n){
    for(int i=n;i>=1;i--){
        for(int j=i;j>=1;j--){
            cout<<"*";
        }
        cout<<endl;
    }
}

//                                 fiveth question

void printtriangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=(2*i-1);j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

//                             sixth question
void printno(int r, int c){
    for(int i=1;i<=r;i++ ){
        for(int j=1;j<=c;j++){
            if((i+j)%2==0){
                cout<<1;
            }
            else{
                cout<<2;
            }
        }
        cout<<endl;
    }
}
 int main(){
//                   sizth question
int r, c;
cout<<"enter row";
cin>>r;

cout<<"enter col";
cin>>c;

printno(r, c);



    //                           fourth question
    // int n;
    // cout<<"enter the n : ";
    // cin>>n;
    // printreversestar(n);
    // five question
    // printtriangle(n)
                                 

    //                             first question
    // int n;
    //  cout<<"enter the number for print the star : ";
    //  cin>>n;
     //  printstar(n);


    //                  second question
    //  int row, col;
    //  cout<<"enter the number for print the star : "<<endl;
    //  cout<<"enter the row : ";
    //  cin>>row;
    //  cout<<"enter the cols : ";
    //  cin>>col;
    
    //  printholostar(row, col);


    //                                    third question
    // int n;
    // cout<<"enter the number : ";
    // cin>>n;
    // printstars(n);
     
     return 0;
 
}
// basics

#include<iostream>
using namespace std;

int main(){


    //                                          declare
   // int arr[2][3];

    //                                     initialization
    // int arr[3][2]={
    //     {11,12,},
    //     {21,22},
    //     {31,32}
    // };
    // int arr[3][2]={11,12,21,22,31,32};
    //                                          single triverse;
    // cout<<arr[2][1];
    //   cout<<endl;
//                                      traverse entire array ya print all array;
    // int rowsize=3;
    // int colsize=2;
    // for(int rowIndex=0;rowIndex<rowsize;rowIndex++){
    //     for(int colsIndex=0;colsIndex<colsize;colsIndex++)
    //     {
    //         cout<<arr[rowIndex][colsIndex]<<" ";
    //     }
    //     cout<<endl;
    // }

    //                        row- wise traverse:

    // int arr[3][3]={10,20,30,40,50,60,70,80,90};

    // int rowsize=3;
    // int colsize=3;
    // cout<<"row wise traverse :"<<endl;
    // for(int row=0;row<rowsize;row++){
    //     for(int col=0;col<colsize;col++){
    //         cout<<arr[row][col]<<" ";
    //     }
    //     cout<<endl;
    // }

    //                                   cols wise traverse

    // cout<<"colums wise by traverse :"<<endl;
    // for(int col=0;col<colsize;col++)
    // {
    //     for(int row=0;row<rowsize;row++){
    //         cout<<arr[row][col]<<" ";
    //     }
    //     cout<<endl;
    // } 

    //                                diagonal wise traverse:

    // cout<<"diagonal wise traverse :"<<endl;
    // for(int row=0; row<rowsize;row++){
    //     for(int col=0;col<colsize;col++){
    //         if(arr[row]==arr[col]){
    //             cout<<arr[row][col]<<" ";
    //         }
    //     }
    //     cout<<endl;
    // }

//                         taking input form user;
// row wise taking input;
// int arr[3][3];
// int rowsize=3;
// int colsize=3;
//  input taking form user 
// for(int row=0;row<rowsize;row++){
//     for(int col=0;col<colsize;col++){
//         cin>>arr[row][col];
//     }
   

   
// }
// print the input value
// for(int row=0;row<rowsize;row++){
//     for(int col=0;col<colsize;col++){
//         cout<<arr[row][col]<<" ";

//     }
//     cout<<endl;

// }
// int arr[3][3];
// int rowsize=3;
// int colsize=2;

// // input  taking form user 
// for(int col=0;col<colsize;col++){
//     for(int row=0;row<rowsize;row++){
//         cin>>arr[row][col];
//     }
   

   
// }
// // print the input value
// for(int col=0;col<colsize;col++){
//     for(int row=0;row<rowsize;row++){
//         cout<<arr[row][col]<<" ";

//     }
//     cout<<endl;

// }
  int arr[3][4]={10,20,30,40,50,55,57,59,69,72,79,89};
    int rowsize=3;
    int colsize=4;
    int target=79;
    for(int row=0;row<rowsize;row++){
        for(int col=0;col<colsize;col++){
            if(arr[row][col]==target){
                cout<<"yes its present : "<<arr[row][col];
            }
        }
        cout<<endl;
    }
    
}
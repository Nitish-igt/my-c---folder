//Take values of length and breadth of a rectangle from user and check if it is square or not.
#include<iostream>
using namespace std;
int main()
{
    int length,breadth;
    cout<<"enter the length :"<<endl;
    cin>>length;
    
    cout<<"enter the breadth :"<<endl;
    cin>>breadth;

    if(length==breadth)
    {
        cout<<"it is square ";
    }
    else{
        cout<<" it is not square";
    }
    return 0;

    
}
//Take two int values from user and print greatest among them.
#include<iostream>
using namespace std;
int main()
{
    int num1 ,num2;
    cout<<"enter the num1"<<endl;
    cin>>num1;

    cout<<"enter the num2"<<endl;
    cin>>num2;

    if(num1>num2)
    cout<<"num1 is greater than num2";

    else{
        cout<<"num2 is greater than num1:";
    }
    return 0;
}
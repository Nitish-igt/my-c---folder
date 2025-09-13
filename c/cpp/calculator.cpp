#include<iostream>
using namespace std;
int main()
{
    int first_number;
    int second_number;
    char op ;
    cout<<"enter the first number:";
    cin>> first_number;
    cout<<"sing of operetor:";
    cin>>op;
    cout<<"enter the second number:";
    cin>>second_number;
    switch (op)
    {
        case '+':
        {
             cout<<first_number+second_number;
             break;
        }
        case '-':
        {
            cout<<first_number-second_number;
            break;
        }
        case '*':
        {  
            cout<<first_number*second_number;
            break;
        }
        case '/':
        {
            cout<<first_number/second_number;
            break;
        }
       default:
       cout<<"default case:";
       break;
       

    }
    return 0;
}   
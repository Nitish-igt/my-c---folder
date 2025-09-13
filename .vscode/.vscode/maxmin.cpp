//find the greatest number using user three number ,cpp
#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"enter the number a:"<<endl;
    cin>>a;
    cout<<"enter the number b :"<<endl;
    cin>>b;
    cout<<"enter the number c :"<<endl;
    cin>>c;

    if((a>b)&&(a>c))
    {
        cout<<"a is greater than b and c: "<<a;
    }
    else if((a<b)&&(b>c))
    {
        cout<<"b is greater than a and c: "<<b;
    }
    else{ 
        cout<<"C is greater than a and b: "<<c;

    }
    return 0;


    
}


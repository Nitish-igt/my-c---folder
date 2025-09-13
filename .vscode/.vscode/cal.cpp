#include<iostream>
#include<math.h>
using namespace std;

int main()
{
    int first_number;
    int second_number;
    int op;
  operator!=(+,-,*,/)
    cout<<"enter the first number"<<first_number;
    cout<<"enter the sing: "<<op;
    cout<<"enter the second number:"<<second_number;
    switch (op)
    {
    case '+':
       cout<<"addition of two numer:"<<first_number+second_number;
        break;
     case '-':
       cout<<"subtraction of two numer:"<<first_number-second_number;
        break;
         case '*':
       cout<<"multiple of two numer:"<<first_number*second_number;
        break;
         case '/':
       cout<<"division of two numer:"<<first_number/second_number;
        break;
    default: 
    cout<<"this operation is not avilable";
        break;
    }

return 0;
}
//calculator by using oops concepts in c++
#include<iostream>
using namespace std;

class calculator
{
    private:
   int first_number;
   int second_number;
   char op;
 public:

 void getdata();
 void putdata();
};
void calculator::getdata()
{
   cout<<"enter the first number:";
   cin>>first_number;
   cout<<"operetor sing:";
   cin>>op;
   cout<<"enter the second number:";
   cin>>second_number;
}
void calculator::putdata()
{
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
    break;
   }

}
int main()
{
    calculator aa;
    aa.getdata();
    aa.putdata();
    getchar;
    return 0;
}
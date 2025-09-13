#include<iostream>
using namespace std;

class employer_details  //our class name is employer_details
{
   private:
   string name;
   int phone_number;
   int age;
   string mail;
   string address;
   int exprience;


   public:

   void getdata()
   {
    
    cout<<"enter the name of employer: "<<endl;
    cin>>name;

    cout<<"enter the age of employer: "<<endl;
    cin>>age;

    cout<<"enter the phone number employer: "<<endl;
    cin>>phone_number;

    cout<<"enter the email employer:"<<endl;
    cin>>mail;

    cout<<"enter the address employer: "<<endl;
    cin>>address;

    cout<<"enter the exprience employer: "<<endl;
    cin>>exprience;

   }
   
};
int main()
{
 employer_details aa;
 aa.getdata();
 getchar();
  
}
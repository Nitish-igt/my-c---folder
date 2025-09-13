//employer details using oops concept in cpp
#include<iostream>
using namespace std ;

class employee
{
    public:
     string employee_name;
     int employee_phone_number;
     int employee_age; 
     int  employee_exprience;
     string employee_address;

    public:
    void getdata()
{
    cout<<"enter the name";
    cin>>employee_name;
    cout<<"enter the age";
    cin>> employee_age;
    cout<<"enter the exprience ";
    cin>> employee_exprience;
    cout<<"enter the address";
    cin>> employee_address;
    cout<<"enter the phone number";
    cin>> employee_phone_number;
}
};
int main()
{
    employee em;
    em.getdata();
    getchar();
    return 0;
}
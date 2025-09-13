/*A company decided to give bonus of 5% to employee if his/her year of service is more than 5 years.
Ask user for their salary and year of service and print the net bonus amount.*/
#include<iostream>
using namespace std;

int main()
{
    int year,salary,bonus;
    cout<<"enter the salary"<<endl;
    cin>>salary;
    cout<<"enter the year"<<endl;
    cin>>year;
   
    if(year>5)
    {
        bonus=salary*5/100;
        cout<<"the salary is"<<bonus<<endl;

    }
    else{
        cout<<"the salary"<<salary;


    }
    return 0;

}
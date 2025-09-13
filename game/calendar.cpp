#include<iostream>
#include<conio.h>
#include<math.h>
using namespace std;

bool isleaper(int year)
{
    if((year%4==0 && year%100!=0)||(year%400==0))
    {
        return true;
    }
    return false;
}
int month[]={0,31,28,31,30,31,30,31,31,30,31,30,31}
{
    
}

int main()
{
    int year,month;
    cout<<"enter the year";
    cin>>year;
    cout<<"enter the month";
    cin>>month;

    displayCalender(year,month)
    return 0;
}
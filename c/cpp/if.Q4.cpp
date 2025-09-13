#include<iostream>
using namespace std;
int main()
{
    int age_a;
    int age_b;
    int age_c;
    cout<<"enter the age a: ";
    cin>age_a;
    cout<<"enter the age b: ";
    cin>>age_b;
    cout<<"enter the age c:" ;
    cin>>age_c;
    if(age<40 && age>60)
  {
    cout<<"aged man";
  }
  else if(age<=18 && age>39)
  {
    cout<<"young man";

  }
  else if (age<60)
  {
    cout<<"old man";
  }
  return 0;
  

}
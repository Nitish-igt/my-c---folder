//Take input of age of 3 people by user and determine oldest and youngest among them.
#include<iostream>
using namespace std;

int main()
{
    int age;
    cout<<"enter the age";
    cin>>age;

    if(age>=100)
    cout<<"legend old";

    else if(age>=70&& age<100)
    cout<<"old";

    else if(age>=50 && age<=70)
    cout<<"aged";

    else if(age>=25 && age<=50)
    cout<<"young";

    else if(age>=15&& age<=25)
    cout<<"boy";

    else
    cout<<"child";

    return 0;
}

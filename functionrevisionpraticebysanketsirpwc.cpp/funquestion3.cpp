//give the age of a person .write a function to check if the person is eligible to vote or not ;
#include<iostream>
using namespace std;

bool checkeligible(int age, int limit){
    if(age>=limit)
    {
        return true;
    }
    else{
        return false;
    }
}
int main()
{
int voting_limit=18;
int is_eligible_for_voting=checkeligible(150,voting_limit);
if(is_eligible_for_voting)
{
    cout<<"yes this persion is eligible foe voting:";
}
else{
    cout<<"no , this persion is not eligible for voting:";
}
return 0;
}
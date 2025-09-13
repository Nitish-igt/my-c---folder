// give two number a and b write a program tp print number  present b/w a and b;

#include<iostream>
using namespace std;

bool primenumber(int x){
   for(int i=2;i*i<=(x-1);i++)
   {
     if(x%i==0)
     {
        return false;
     }
    else 
     {
        return true;
      }
   }
}
bool isprimebtr(int x){

     for(int i=2;i*i<=x;i++)
     {
        if(x%i==0)
        return false;

        else{
            return true;
        }
     }

}

int main()
{
    int a, b;
    cout<<"enter the number a is strating number:";
    cin>>a;
    cout<<"enter the number b is ending number:";
    cin>>b;

    for(int i=a;i<=b;i++)
    {
        if(primenumber(i))
        {
            cout<<" "<<i;
        }
    }
    return 0;
}

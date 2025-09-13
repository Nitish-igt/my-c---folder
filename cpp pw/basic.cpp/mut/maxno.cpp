// max no in a,b,,c 
\// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int greaterno(int a, int b, int c){
     if((a>b)&& (a>c))
   cout<<"a ";
   
   else if((b>a)&& (b>c))
   cout<<"b";
   
   else
   cout<<"c";
   
  return a,b,c;
}
int main() {
   int a, b, c;
   cout<<"enter a :";
   cin>>a;
    cout<<"enter b :";

   cin>>b;
      cout<<"enter c :";

   cin>>c;
   
   
  
  
   greaterno(a,b,c);

    return 0;
}
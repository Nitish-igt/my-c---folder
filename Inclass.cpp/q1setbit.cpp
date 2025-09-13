/*first setbit of n 
100010
2 number pe 1 hai
*/
#include<iostream>
#include<math.h>
using namespace std;
int main(){
 
 int n;
 int bitposition =log2(n & -n) + 1;
 cout<<"enter the number n: ";
 cin>>n;
 cout<<"the position of first bit is ";
 cout<<bitposition;
 return  0;
}
   


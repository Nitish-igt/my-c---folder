#include<iostream>
using namespace std;

int  findquotient(int dividened, int divisor){
    int s=-dividened;
    int e=dividened;
    int mid=s+((e-s)>>1);
    int ans=-1;

    while(s<=e){
            if((divisor*mid)==dividened){
            return mid;
            }
        else if((mid*divisor<dividened)){
            //  ydi hota hai toh less then dividend toh store and compute method use krege;
             ans=mid;
            // dividend se chhota hai toh right side move ho jaye 
            s=mid+1;
        }
        
        else{
            // false hai toh lrft side move ho jaye;
            e=mid-1;
        }
        mid=s+((e-s)>>1);
    }
return ans
}
int main(){
    int dividend=17;
    int divisor=4;
  int anss= findquotient(abs(dividend),abs(divisor));
    if((dividend <0 && divisor>0) || (dividend >0 && divisor<0)) {
    ans = 0-ans;
   }


    return 0;
}
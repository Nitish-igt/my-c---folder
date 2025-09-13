//give a radius of a circle .write a function to print area of circumference of the circle
#include<iostream>
#include<math.h>


using namespace std;

/*
int square(int x){
    return x*x;
}*/
int square(int x){
    return x*x;
}

double area(int r)
{
    return 3.14*square(r);

}
double circumference(int r)
{
    return 2*3.14*r;
}
int main()
{
    int r;
    cout<<"enter the radius:";
    cin>>r;
    cout<<area(r)<<" "<<circumference(r);
    return 0;
}
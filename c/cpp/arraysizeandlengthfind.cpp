#include<iostream>
using namespace std;

int main()

{
    int array[5];
    cout<<sizeof(array)<<endl;
    cout<<sizeof(array)/sizeof(array[0])<<endl;

    return 0;
}
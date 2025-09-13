//search if a given element is present in the array or not .if is not present then return -1 else return the index
#include<iostream>
using namespace std;
int main()
{
    int array[]={12,13,14,15,33,23};
    int key =11;
    int ans=0;
    for(int i=0;i<=6;i++)
    {
        if(array[i]==key)
        {
            ans=i;
            break;

        }
    
    }
cout<<ans<<endl;
return 0;
}
//writre to find frequency of eah no in an array
#include<iostream>
using namespace std;
int main()
{
    int a[10],i,count,j;
    for(int i=0;i<10;i++)
    {
        cout<<"enter the elements:";
        cin>>a[i];

    }
   cout<<"\n original arrays";
   for(int i=0;i<10;i++)
   {
    cout<<"\n"<<a[i];
   }
   count=0;
   for(int i=0;i<10;i++)
   {
    count=1;
    if(a[i]==0)
    {
        count++;
    }
    if(count>0)
    {
        cout<<"fequnecy of zero"<<count;

        for(int i=0;i<10;i++)
        {
            if(a[i]!=0)
            {
                count=1;
                for(j=i+1;i<10;i++)
                {
                    if(a[j]==a[i])
                    {
                        count++;
                        a[j]=0;
                    }
             
                }
                cout<<"\n fequnecy of"<<a[i] <<count;
                }
        }
    }
   }
   return 0;

}
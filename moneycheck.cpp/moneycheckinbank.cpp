#include<iostream>
using namespace std;

int main()

{
    int n5,n10,n20, n50,n100,n200,n500;
    n5=n10=n20= n50=n100=n200=n500=0;

    int your_amount;
    cout<<"submit the  amount in bank:";
    cin>>your_amount;

    switch (your_amount>=5)
    {
    case 1:
     n5=your_amount/5;
     your_amount=n5*5;
    break;
    }
     switch (your_amount>=10)
    {
    case 1:
    n10=your_amount/10;
    your_amount=n10*10;
    
    }
    switch (your_amount>=50)
    {
    case 1:
        n50=your_amount/50;
        your_amount=n50*50;
       
    }
    switch (your_amount>=100)
    {
    case 1:
        n100=your_amount/100;
        your_amount=n100*100;
       
    }
    switch (your_amount>=200)
    {
    case 1:
    n200=your_amount/200;
    your_amount=n200*200;
 
    }
    switch (your_amount>=500)
    {
    case 1:
        n500=your_amount/500;
        your_amount=n500*500;
    
    }
       cout<<"5="<<n5<<endl;
       cout<<"10="<<n10<<endl;
       cout<<"50="<<n50<<endl;
       cout<<"100="<<n100<<endl;
       cout<<"200="<<n200<<endl;
        cout<<"500="<<n500<<endl;
        return 0;
        
}
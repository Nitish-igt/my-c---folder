#include<stdio.h>
int main()
{
    int a[10],sum=0;
    for(int i=0;i<10;i++)
    {
        printf("enter the number");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<10;i++)
    {
        sum=sum+a[i];
    }
printf("\nthe sum of array is%d",sum);

    

    return 0;
}
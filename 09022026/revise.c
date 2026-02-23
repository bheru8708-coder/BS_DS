#include<stdio.h>
int main()
{
    int i,n,r=0;
    printf("enter the number:");
    scanf("%d",&n);
    i=n;
    while(i>0)
    {r=r*10+i%10;
    i=i/10;}
    printf("reverse of number %dis%d",n,r);
    return 0;
}

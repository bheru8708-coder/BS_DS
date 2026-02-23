#include<stdio.h>
int fact(int n)
{
    int fact =1;
    for(int i=2;i<=n;i++)
    {fact=fact*i;}
    return fact;
}
int factrec(int n)
{if(n==0)
   return 1;
    
    return n*factrec(n-1);
}
int main ()
{
    printf("fact =%d\n",fact(6));
    printf("fact=%d",factrec(5));
}

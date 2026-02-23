#include<stdio.h>
int sum(int n)
{
    int sum=0;
    for(int i=1;i<=n;i++)
    { sum=sum+i;}
    return sum;
}
int recursivesum(int n)
{
    if(n==0)
    return 0;
    else 
    return n + recursivesum(n-1);
}
int main()
{
    int n=9;
    printf("sum of first %d natural number is %d\n",n,sum(n));
    printf("sum of %d natural number is %d\n",n,recursivesum(n));
    return 0;
}
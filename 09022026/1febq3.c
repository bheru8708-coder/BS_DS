#include<stdio.h>
int bhe(int n)
{
   int sum,a=0,b=1  ;
   for(int i=0;i<=n;i++)
   {sum=a;
   a=b;
   b=a+sum;
   printf("%d,",sum);
   }
   printf("\n");

}
int che(int n)

   { if(n==0)
    return 0;
    if(n==1)
    return 1;
    else
    return che(n-1)+che(n-2);

}
int main()
{
int n=8;
bhe(n);
for(int j=0;j<=n;j++){
printf("%d,",che(j));}
return 0;
}
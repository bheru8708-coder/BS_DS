#include<stdio.h>
int recursiverev(int c)
{
    int b=c;
    int r=0;
    while(b>0)
    {
      r=r*10+b%10;
     b=b/10;
     
    }return r;
}
int rev(int c)
{
    printf("reverse of %d is ",c);
 int b=c;
 while(b>0)
 {int lastdigit =b%10;
printf("%d",lastdigit);
b=b/10;}
}
int main()
{
   int c=23456;
    printf("reverse of %d is %d\n",c,recursiverev(c));
    rev(c);
    return 1;
}
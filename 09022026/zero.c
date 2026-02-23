#include<stdio.h>
void main()
{
    int i,j,n=11,arr[20]={7,5,7,34,0,8,0,0,8,4,3};
    int tamm;
    for(i=0;i<=n-1;i++)
     {for(j=n-1;j>i;j--)
       {if(arr[i]==0&&arr[j]!=0)
    {tamm=arr[i]
    ;
     
     arr[i]=arr[j];
     arr[j]=tamm;}} }
    for(i=0;i<n;i++)
    {
    printf("%d,",arr[i]);
      }  }
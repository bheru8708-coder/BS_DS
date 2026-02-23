#include<stdio.h>
void delete(int n, int arr[],int poss)
{
    poss--;
    for(int i=0;i<n;i++)
    {
        if(i>=poss)
        {
            arr[i]=arr[i+1];
        }
    }   
    printf("modified array :");
    
   
}
    void display(int n ,int arr[])
    {   printf("original array :");
        for(int i=0;i<n;i++)
        {
            printf("%d,",arr[i]);
        }  printf("\n");
    }     
int  main()
    {
        int arr[]={1,2,3,4,5,6,7,8,9};
        int n=9;
        int poss=4;
        display(n,arr);
        delete(n,arr,poss);
        display(n,arr);
        return 0;
    
    }

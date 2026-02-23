#include <stdio.h>
int display(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d   ", arr[i]);
    }
    printf("\n");
}
int reverse(int arr[], int n)
{

    for (int j = n - 1; j >= 0; j--)
    {
        printf("%d,", arr[j]);
    }
}
int insert(int arr[], int n, int pos, int x)
{
}
int delete(int arr[],int n, int x)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if(arr[i]==x)
        {
            break;
        }
    }
    if(i==n)
    {
        return n;
    }
    for(int j=i;j<=n-2;j++)
    {
        arr[j]=arr[j+1];
    }
    return n-1;

}
int main()
{
    int arr[10] = {1, 2, 3, 4, 5};
    int n = 5;
    display(arr, n);
    n = insert(arr, n, 2, 100);
    display(arr, n);
    n=delete(arr,n,100);
    display(arr,n);
    
}
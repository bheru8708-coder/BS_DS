#include<stdio.h>

int factorial(int n)
 {
    if (n == 0) 
    return 1;
    return n * factorial(n - 1); 
}
int factorial1(int n)
{
    int sum=1;
    for(int i=2;i<=n;i++)
    sum=sum*i;
    return sum;
}

int main() {
    printf("factorial=%d\n",factorial1(4));
    printf("Factorial: %d\n",factorial(5));
    
}
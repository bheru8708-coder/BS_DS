#include<stdio.h>
int multiply(int a, int b)
{
    return a*b;
}
int main()
{
    int num=multiply(2,8);
    printf("multiply=%d",num);
    return 0;
}
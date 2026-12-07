#include<stdio.h>
int add(int a, int b)
{
    int result=a+b;
    return result;
}
int main()
{
    int catchervariable=add(2,3);
    printf("%d",catchervariable);
    return -2;
}
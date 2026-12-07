#include <stdio.h>
int main()
{
    int a,b,c,d,total;
    scanf("%d %d %d %d", &a,&b,&c,&d);
    scanf("%d", &total);
    int sum=a+b+c+d;
    float res=((float)sum/total)*100;
    printf("%.2f", res);
    return 0;
}
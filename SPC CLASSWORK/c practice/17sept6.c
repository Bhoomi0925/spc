#include <stdio.h>
#include <math.h>
int main()
{
    int p, r, t;
    printf("enter p, r , t\n");
    scanf("%d %d %d", &p , &r , &t);
    float amount=(float)p *pow((1+(float)r/100), t);
    float ci= amount-p;
    printf("%.2f", ci);

}
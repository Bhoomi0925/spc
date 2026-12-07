#include <stdio.h>
int main()
{
int hrs,min,sec,rs;
scanf("%d %d %d %d",&hrs,&min,&sec,&rs);
sec=sec+rs;
hrs=(sec/3600)+hrs;
min=((sec%3600)/60)+min;
rs=((sec%3600)%60);
printf("hrs=%d min=%d sec=%d", hrs,min,rs);
    return 0;
}
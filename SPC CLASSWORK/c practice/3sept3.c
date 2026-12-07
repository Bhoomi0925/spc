#include <stdio.h>
int main()
{
    int num;
    printf("enter the number\n");
    scanf("%d" , &num);

    int count=0;
    while(num!=0)
    {
        num=num/10;
        count+=1;

    }
    printf("%d", count);



    //second method
    // int count=0;
    // while(num)
    // {
    //     count++;
    //     num=num/10;
    // }
    // printf("%d", count);
    return 0;
}
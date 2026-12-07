// #include <stdio.h>
// int main()
// {
// int a;
// scanf("%d", &a);
// (a&1)?printf("set"):printf("not set");
// return 0;
// }

#include <stdio.h>
// #define BITS sizeof(int)*8
// int main()
// {
// int msb,num;
// scanf("%d", &num);
// msb= 1<<(BITS-1);
// (num&msb)?printf("set"):printf("not set");


int main(){
int a,b,c;

scanf("%d %d",&a,&b);

printf("before swapping\n");

printf("%d %d\n",a,b);

// a=a^b;
// b=a^b;
// a=a^b;
// printf("after swapping\n");
// printf("%d %d",a,b);


// int *p=&a,*q=&b;
// c=*p;
// *p=*q;
// *q=c;
// printf("%d %d",a,b);



// c=a;
// a=b;
// b=c;
// printf("%d %d",a,b);



a=a+b;
b=a-b;
a=a-b;
printf("%d %d", a,b);
    return 0;
}
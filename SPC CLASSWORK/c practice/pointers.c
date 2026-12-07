#include<stdio.h>
int main()
    {
        int age =45;
        int * p =&age;
        printf("%d\n",age);
        printf("%p\n",(void*)&age);

        printf("%p",(void*)p);

return -1;
    }

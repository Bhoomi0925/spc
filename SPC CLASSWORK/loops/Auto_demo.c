#include<stdio.h>
void display(){
    auto int x=10;
    printf("value of x is %d \n", x);
}
int main()
{
    printf("first function call :\n");
    display();
    printf("\nsecond function call :\n");
    display();
    return 0;
}
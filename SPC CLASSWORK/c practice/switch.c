#include <stdio.h>
int main()
{
    int choice;
    printf("enter 1 for addition\nenter 2 for subtraction");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1: printf("positive");
        break;
        case 2: printf("negative");
        break;
        case 3: printf("zero");
        break;
        default: printf("invalid number");
    }
    return 0;
}
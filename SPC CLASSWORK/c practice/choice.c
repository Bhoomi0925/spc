#include <stdio.h>
int main() 
{
    int choice ;
    printf("enter 1 for addition\n");
    printf("enter 2 for subtraction\n");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:{int num1, num2;
            printf("enter the numbers\n");
            scanf("%d %d", &num1, &num2);
            printf("the sum is %d\n", (num1 + num2));
            break;
         }
        case 2:{int num1 , num2;
            printf("enter the numbers\n");
            scanf("%d %d", &num1, &num2);       
            printf("the difference is %d\n", (num1 - num2));
            break;  
        }
        default:
            printf("enter a valid choice\n");
    
    return 0;
}
}

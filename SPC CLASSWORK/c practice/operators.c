#include <stdio.h>
#include <stdlib.h>
int main()
{
     while(1)
     {
        int num1, num2;
        char choice;
        printf("enter operator\n");
        scanf("%c", &choice);
        printf("enter num 1\n");
        printf("enter num 2\n");
        
        scanf("%d %d", &num1, &num2);
        switch(choice)
        {
            case '+':
                printf("the sum is %d\n", (num1 + num2));
                break;
            case '-':
                printf("the difference is %d\n", (num1 - num2));
                break;
            case '*':
                printf("the product is %d\n", (num1 * num2));
                break;
            case '/':
                if(num2 == 0)
                {
                    printf("division by zero is not possible\n");
                }
                else
                {
                    printf("the quotient is %d\n", (num1 / num2));
                }
                break;
            case '%':
                if(num2 == 0)
                {
                    printf("modulus by zero is not possible\n");        
                }
                else
                {
                    printf("the modulus is %d\n", (num1 % num2));
                }
                break;
                case 'q': 
                printf("you are exiting program...\n");
                exit(0);
                default:
                printf("enter a valid operator\n");
                
            

}
     }
     return 0;
    }
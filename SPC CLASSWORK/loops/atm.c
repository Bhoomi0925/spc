#include<stdio.h>
int main()
{
    int pin=1234;
    int enteredPin;
    int attempts=0;
    int choice;
    float balance=10000;
    float amount;
    int auth=0;
    printf("=================\n");
    printf("welcome to kotak bank.       \n");
    while(attempts<3){
        printf("\nenter your atm pin\n");
        scanf("%d",&enteredPin);
        if(enteredPin==pin){
            printf("\npin verified successfully:\n");
            printf("access granted\n");
            auth=1;
            break;
        }
        else{
            attempts++;
            printf("incorrect pin\n");
            printf("attempts remaining: %d\n",3-attempts);
        }
        if(auth==0){
            printf("\nyour acc has been locked\n");
            printf("please contact your bank\n");
            return 0;
        }
        do{
            printf("atm dashboard\n");
            printf("1. checkbalance\n");
            printf("2. deposit money\n");
            printf("3. withdraw money\n");
            printf("4. change pin\n");
            printf("5. exit\n");
            printf("enter your choice:");
            scanf("%d",&choice);
            switch(choice){
                case 1:
                printf("\n your current balance : rs. %.2f\n",balance);
                break;
                case 2:
                printf("\n enter deposit amount:");
                scanf("%f",&amount);
                if(amount>0){
                    balance+=amount;
                    printf("amount deposited successfully!\n");
                    printf("updated balance: rs. %.2f\n",balance);
                }
                else{
                    printf("imvalid deposit amount");
                }
                break;
                case 3:
                printf("\n enter withdrawal amount");
                scanf("%f",&amount);
                if(amount<=0){
                    printf("invalid withdrawal amount!\n");
                }
                else if(amount>balance){
                    printf("insufficient balance");
                }
                else{
                    balance-=amount;
                    printf("pls collect your cash\n");
                    printf("remaining balance rs. %.2f\n", balance);
                }
                break;
                case 4:
                int newPin;
                int confirmedPin;
                printf("\nenter new 4 digit pin\n");
                scanf("%d",&newPin);
                if (newPin<1000||newPin>9999){
                    printf("pin must be 4 digit\n");
                    break;
                }
                printf("confirmed pin:");
                scanf("%d",&confirmedPin);
                if(newPin==confirmedPin){
                    pin=newPin;
                    printf("pin changed successfully");
                }
                else{
                    printf("pin does not match\n");
                }
                break;
                case 5:
                printf("\nthankyou for using kotak bank\n");
                printf("pls visit again\n");
                break;
                default:
                printf("\n invalid choice! try again\n");
            }
        }
    }
}
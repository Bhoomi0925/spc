#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char passwrd[100];
    int upper=0;
    int lower=0;
    int digit=0;
    int special=0;
    printf("enter your password: ");
    scanf("%99s",passwrd);
    int length=strlen(passwrd);
    for(int i=0;i<length;i++){
        if(isupper((unsigned char)passwrd[i])){
            upper=1;
        }
        else if(islower((unsigned char)passwrd[i])){
            lower=1;
        }
        else if(isdigit((unsigned char)passwrd[i])){
            digit=1;
        }
        else{
            special=1;
        }
    }
    printf("\n==passwrd report==\n");
    if(length>=8&&upper&&lower&&digit&&special){
        printf("your password is strong:\n ");
    }
    else if(length>=6&&upper&lower&&digit){
        printf("your password is moderate\n");
    }
    else{
        printf("your password is weak,\n");
    }
}
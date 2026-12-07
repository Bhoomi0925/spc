#include <stdio.h>
int main()
{
    //char ch= 'Z';
    //int res= (int)ch;
    //printf("%d", res);
    char ch;
    printf("enter the character");
    scanf("%c", &ch);
    if((int)ch>=65 && (int)ch<=90){
        printf("capital letter\n");
    }
    else if((int)ch>=97 && ch<=112){
        printf("small letter\n");
    
    }
    else{
        printf("invalid character");
    }

    return 0;
}
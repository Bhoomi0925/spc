#include <stdio.h>
int main()
{
    int num, original;
    int sum=0;
        printf("enter the number");
        scanf("%d", &num);
        original=num;
        while(num>0)
        {
        int r = num%10;
        sum = sum*10 +r;
        num = num/10;
    }
    printf("%d\n", sum);
    if(original==sum){
        printf("palindrome");
    }
    else{
        printf("not palindrome");
    }

   
    
    return 0;
}
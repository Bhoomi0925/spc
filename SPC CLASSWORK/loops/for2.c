#include<stdio.h>
int main()
{
    //PRIME NUMBERS
    // int n;
    // scanf("%d",&n);
    // int a=0;
    // for(int i=2;i<=n-1;i++)
    // {
    //     if(n%i==0){a=1;}
    //     break;
    // }
    // if(n==1){printf("1 is neither prime nor composite");}
    // else if(a==0){printf("prime");}
    // else{printf("composite");}
    // return 0;



    //continue 
    // for(int i=1;i<=100;i++)
    // {
    //     if(i%2==0){continue;}
    
    // printf("%d ",i);}



    for(int i=1; i<=100; i++){
        if(i%2!=0){continue;
    }
    printf("%d ",i);}
    return 0;

}
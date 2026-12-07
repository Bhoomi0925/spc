#include<stdio.h>
int main()
{
    // int n;
    // scanf("%d",&n);
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         printf("%d",i);
    //     }
    //     printf("\n");



    // int n;
    // scanf("%d",&n);
    // for(char i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         char ch=(char)(i+64);
    //         printf("%c",ch);
    //     }
    //     printf("\n");
    // }


    // int i;
    // scanf("%d",&i);
    // int a,b;
    // for(a=1;a<=i;a++){
    //     for(b=1;b<=2*a-1;b++){
    //         if(b%2!=0){
    //             printf("%d",b);
    //         }
    //     }
    //     printf("\n");
    // }




    // int i;
    // scanf("%d",&i);
    
    // for(int a=1;a<=i;a++){
    //     for(int b=1;b<=a;b++){
    //         if(a%2!=0){printf("%d",b);}
    //         else{printf("%c",b+64);}
            
    //     }
    //     printf("\n");
    // }



    // int a;
    // scanf("%d",&a);
    // for(int i=1;i<=a;i++){
    //     for(int j=1;j<=a+1-i;j++){
    //         printf("%d",j);
    //     }
    //     printf("\n");
    // }



    // int a;
    // scanf("%d",&a);
    // int b=1;
    // for(int i=1;i<=a;i++){
    //     for(int j=1;j<=i;j++){
    //         printf("%d",b);
    //         b++;
    //     }
    //     printf("\n");
    // }



    // int a;
    // scanf("%d",&a);
    // int b=1;
    // for(int i=1;i<=a;i++){
    //     for(int j=1;j<=i;j++){
    //         if((i+j)%2==0){
    //             printf("1 ");
    //         }
    //         else{printf("0 ");}
    //     }
    //     printf("\n");
    // }




    // int n;
    // scanf("%d",&n);
    // int mid=(n+1)/2;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         if(i==j||(i+j)==(n+1)){
    //             printf("*");
    //     }
    //     else{printf(" ");}
    // }
    //     printf("\n");
    // }




    // int a,b;
    // scanf("%d %d",&a,&b);
    // for(int i=1;i<=a;i++){
    //     for(int j=1;j<=b;j++){
    //         if(j==1||j==b||i==1||i==a){
    //             printf("*");
    //         }
    //         else{printf(" ");}
    //     }
    //     printf("\n");
    // }



    // int n;
    // scanf("%d",&n);
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n+1-i;j++){
    //         printf(" ");
    //         }
    //     for(int j=1;j<=i;j++){
    //             printf("%c",i+64);
    //     }
    //     printf("\n");
    // }



    // int n;
    // scanf("%d",&n);
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n+1-i;j++){
    //         printf(" ");
    //         }
    //     for(int j=1;j<=n;j++){
    //             printf("*");
    //     }
    //     printf("\n");
    // }



    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            printf(" ");
            }
        for(int j=1;j<=2*i-1;j++){
                printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}
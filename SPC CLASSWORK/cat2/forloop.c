#include <stdio.h>
int main()
{
    //for loop
    // for(int i=0; i<5, i++)
    // {
    //     printf("%d\n", i);
    // }

//     int num;
//     printf("enter the number\n");
//     scanf("%d", &num);

// int sum=0;

//     for(int i=0; i<=num; i++)
    
//         sum = sum+i;
    
// printf("%d", sum);


//write a c program to write factorial using for loop

// int num;
// scanf("%d",&num);
//     int fact=1;
//     for(int i=1; i<=num; i++)
//     fact=fact*i;
//     printf("%d", fact);


//write a table 
// int n;
// scanf("%d", &n);
// for(int i=1; i<=10; i++)
// {
//     printf("%d * %d = %d \n", n, i, (n*i));
// }


// for(int i=1; i<=10; i++)
// {
//     if(i==6)
//     {continue;}
//printf("%d", i);
// }
// 



// for(int i=1; i<=5; i++)
// {
//     for(int j=1; j<=5; j++)
//     {
//         printf("%d ",j);
//     }
//     printf("\n");
// }


// int n;
// scanf("%d", &n);

// for(int i=1; i<=n; i++)
// {
//     for(int j=1; j<=n; j++)
//     {
//         printf("*");
//     }
//     printf("\n");
// }



int n=0;
scanf("%d", &n);
for(int row=1; row<=n; row++)
{
    for(int col=1; col<=row; col++)
    {
        printf("* ");
    }
    printf("\n");
}
    return 0;
}
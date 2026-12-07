#include <stdio.h>
int main()
{
    //count number of digits in a given number
//     int n;
//     scanf("%d",&n);
//     int count=0;
//     while(n>0){
//     n=n/10;
//     count++;
// }
//  printf("%d",count);


//sum of all the digits of a number
// int n;
// scanf("%d",&n);
// int sum=0;
// int ld;
// while(n!=0){
// ld=n%10;
// sum=sum+ld;
// n=n/10;
// }
// printf("%d",sum);


//sum of all even digits of a number
// int n;
// scanf("%d",&n);
// int sum=0;
// int ld;
// while(n!=0){
//         ld=n%10;
//         if(ld%2==0){
//         sum=sum+ld;}
//         n=n/10;
//     }
// printf("%d",sum);



//reverse of a given number
// int n;
// scanf("%d",&n);
// int ld;
// int a=0;
// while(n!=0){
// ld=n%10;
// a=a*10;
// a=a+ld;
// n=n/10;
// }
// printf("%d",a);





//sum of a given number and its reverse
// int n;
// scanf("%d",&n);
// int original=n;
// int ld;
// int sum;
// int a=0;
// while(n!=0){
//     ld=n%10;
//     a=a*10;
//     a=a+ld;
//     n=n/10;
    
// }
// sum=a+original;
// printf("%d",sum);




//sum of series 1-2+3-4.... upto n;
// int n;
// scanf("%d",&n);
// int sum=0;
// for(int i=1;i<=n;i++){
    
//     if(i%2==1){sum=sum+i;}
//     else{sum=sum-i;}
// }
// printf("%d",sum);
//     return 0;



//Factorial of number n
// int n;
// scanf("%d",&n);
// int a=1;
// for(int i=1;i<=n;i++){
//     a=a*i;
// }
// printf("%d",a);


//factorial of first n numbers;
// int n;
// scanf("%d",&n);
// int a=1;
// for(int i=1;i<=n;i++){
// a=a*i;
// printf("%d\n",a);
// }



//nth fibonacci number
// 1 1 2 3 5 8 13 21 34 55 89.....
// int n;
// scanf("%d",&n);
// int a=1;
// int b=1;
// int sum=1;
// printf("%d\n%d\n",a,b);
// for(int i=1;i<=n-2;i++){
//     sum=a+b;
//     a=b;
//     b=sum;
//     printf("%d\n",sum);
// }




//print all ascii values 
for(int i=65;i<=90;i++){
    printf("%c\n",(char)i);
}
for(int i=95;i<=122;i++){
    printf("%c\n",(char)i);
}

return 0;
}
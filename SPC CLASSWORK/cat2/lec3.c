#include <stdio.h>
//functions in c

    // int add(int a, int b)// a,b= formal arguments/parameters
    // {
    //     return a+b;
    // }
    // int main()
//{
    // int res= add(20,40);// 20,40= actual arguments
    // printf("%d", res);
    // return 0; // OR

    // printf("%d\n", add(793,783));
    // printf("%d" ,add(40,60));
//}




int checkprime(int n)
{
int is_prime=1;
for(int i=2; i<n; i++)
{
    if(n%i==0)
    {
        is_prime=0;
        break;
    }
}
return is_prime;
}
int main()
{
    int num;
    scanf("%d", &num);
    int res= checkprime(num);
    if(res==1)
    {
    printf("prime");
}
else{printf("not prime");
}
return 0;
}
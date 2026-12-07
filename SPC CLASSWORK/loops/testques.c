#include <stdio.h>
int main()
{
    long long n;
    scanf("%lld",&n);
    int count=0;
    int a=0;
    while(n>0 && n<10000000000){
        if(n%2==0){
            n=n/2;
            count++;
        }
        else{
            n=n-1;
            a++;
        }
    }
    printf("%d %d %d",count+a,count,a);
    return 0;
}

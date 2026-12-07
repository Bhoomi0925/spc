#include <stdio.h>
int main()
{
    // int arr[]={1,2,3,4,5,6};
    // int len=sizeof(arr)/ sizeof(arr[0]);
    // printf("%d\n",len);
    // for(int i=0; i<len; i++)
    // {
    //     printf("%d", arr[i]);
    // }

    // printf("%d\n", arr[2]);
    // printf("%d", arr[5]);


    // int n;
    // scanf("%d", &n);

    // int arr[n];
    // for(int i=0; i<n; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }

    // printf("array\n");
    // for(int i=0; i<n; i++)
    // {
    //     printf("%d " , arr[i]);
    // }




    // int n;
    // scanf("%d", &n);
    // int arr[n];
    // for(int i=0; i<n; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }
    // int sum=0;
    // for(int i=0; i<n; i++)
    // {
    //     sum=sum+arr[i];
    // }
    // printf("%d", sum);


    // int n;
    // scanf("%d", &n);
    // int arr[n];
    // for(int i=0; i<n; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }
    // int max=0;
    // for(int i=0 ; i<n ; i++)
    // {
    //     if(arr[i]>max)
    //     {
    //         max=arr[i];
    //     }
        
    // }
    // printf("%d", max);




    // int n;
    // scanf("%d", &n);
    // int arr[n];
    // for(int i=0; i<n; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }
    // int count=0;
    // for(int i=0; i<n; i++)
    // {
    //     if(arr[i]%2==1)
    //     {
    //         count++;
    //     }
    // }
    // printf("%d", count);




    int n;
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(int i=0; i<n/2; i++)
    {
        int temp= arr[i];
        arr[i]= arr[n-i-1];
        arr[n-i-1]= temp;
    }
    for(int i=0; i<n; i++)
    {
        printf("%d", arr[i]);
    }
    return 0;
}
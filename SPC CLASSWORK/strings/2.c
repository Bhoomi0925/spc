
#include<stdio.h>
#include<string.h>
int main()
{
    //number of consonants n vowels in a string
    // char name[50];
    // int i,vowels=0,consonants=0;
    // fgets(name,sizeof(name),stdin);
    // printf("enter a string: %s",name);
    // for(i=0;name[i]!='\0';i++)
    // {
    //     char ch=name[i];
    //     if(ch>='A' && ch<='Z')
    //     {
    //         ch=ch+32;}
    //         if(ch>='a' && ch<='z'){
    //             if(ch=='a'|| ch=='e' || ch=='i' || ch=='o' || ch=='u')
    //             {
    //                 vowels++;
    //             }
    //             else{
    //                 consonants++;
    //             }
    //         }
    //     }
    
    // printf("vowels=%d\n",vowels);
    // printf("consonants=%d\n",consonants);




    //count digits,alphabets,spl chr
    // char name[100];
    // int i, digits=0, alpha=0, special=0, space=0;
    // fgets(name,sizeof(name),stdin);
    // printf("string: %s",name);
    // for(i=0;name[i]!='\0' && name[i]!='\n'; i++){
    //     if((name[i]>='A' && name[i]<='Z') || (name[i]>='a' && name[i]<='z')){
    //         alpha++;
    //     }
    //     else if(name[i]>='0' && name[i]<='9'){
    //         digits++;
    //     }
    //     else if(name[i]==' '){
    //         space++;
    //     }
    //     else{
    //         special++;
    //     }
    // }
    // printf("%d\n",alpha);
    // printf("%d\n",digits);
    // printf("%d\n",special);
    // printf("%d\n",space);


    //string into uppercase
    // char name[100];
    // int i, digits=0, alpha=0, special=0, space=0;
    // fgets(name,sizeof(name),stdin);
    // printf("string: %s",name);
    // for(i=0;name[i]!='\0';i++){
    //     if(name[i]>='a' && name[i]<='z'){
    //         name[i]=name[i]-32;
    //     }
    // }
    // printf("uppercase: %s", name);



    // string into lowercase
    // char name[100];
    // int i, digits=0, alpha=0, special=0, space=0;
    // fgets(name,sizeof(name),stdin);
    // printf("string: %s",name);
    // for(i=0;name[i]!='\0';i++){
    //     if(name[i]>='A' && name[i]<='Z'){
    //         name[i]=name[i]+32;
    //     }
    // }
    // printf("lowercase: %s", name);



    //reverse a string
    // char name[50];
    // int len=0;
    // printf("string: %s", name);
    // fgets(name,sizeof(name),stdin);
    
    // while(name[len]!='\0' && name[len]!='\n'){
    //     len++;
    // }
    
    // for(int i=0;i<len/2;i++){
    //     int temp=name[i];
    //     name[i]=name[len-i-1];
    //     name[len-i-1]=temp;
    // }
    // name[len]='\0';
    // printf("reversed string:%s",name);




    //pallindrome
    // char name[50];
    // int len=0;
    // printf("string: %s", name);
    // fgets(name,sizeof(name),stdin);
    // while(name[len]!='\0' && name[len]!='\n'){
    //     len++;
    // }
    // for(int i=0;i<len/2;i++){
    //     int temp=name[i];
    //     if(name[i]==name[len-i-1]){
    //         printf("pallindrome");
    //         break;
    //     }
    //     else{printf("not pallindrome");
    //     break;}
    // }





    //alphabetical order 
    char arr[100];
    int len=0;
    int i;
    int j;
    fgets(arr,sizeof(arr),stdin);
    while(arr[len]!='\0' && arr[len]!='\n'){
        len++;
    }
    for(i=0;i<len-1;i++){
        for(j=0;j<len-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }

        }
    printf("%c",arr[i]);
    }


    
    return 0;
}
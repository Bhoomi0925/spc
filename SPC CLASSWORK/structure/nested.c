#include<stdio.h>
#include<string.h>
// struct employee{
//     int id;
//     char name[50];
//     float salary;
//     float gs;
// };
// int main()
// {
//     struct employee s[2];
//     int i;
//     float hra;
//     float da;
//     float gs;
//     for(i=0;i<2;i++){
//     printf("id:");
//     scanf("%d",&s[i].id);
//     printf("name:");
//     scanf("%49s",s[i].name);
//     printf("basic salary:");
//     scanf("%f",&s[i].salary);}
    
//     for(i=0;i<2;i++){
//     hra=0.2*s[i].salary;
//     da=0.1*s[i].salary;
//     gs=s[i].salary+hra+da;
//     s[i].gs=gs;
//     }
//     for(i=0;i<2;i++){
//     printf("%d\n",s[i].id);
//     printf("%49s\n",s[i].name);
//     printf("%.2f\n",s[i].gs);
// }


struct student{
int rollno;
char name[50];
float p;
float c;
float m;
float total;
float percentage;
char adm[10];
};
    int main()
    {
    struct student s[2];
    int i;
    for(i=0;i<2;i++){
        scanf("%d",&s[i].rollno);
        getchar();
        scanf("%49s",s[i].name);
        scanf("%f",&s[i].p);
        scanf("%f",&s[i].c);
        scanf("%f",&s[i].m);

        s[i].total=s[i].p+s[i].c+s[i].m;
        s[i].percentage=s[i].total/3;
    }
    printf("rollno\tname\ttotal marks\tpercentage\tresult\n");
    for(i=0;i<2;i++){
        printf("%d\t%s\t%.2f\t%.2f\t\t",s[i].rollno,s[i].name,s[i].total,s[i].percentage);
        
        if(s[i].percentage>=75){
            printf("eligible\n");
        }
        else{printf("not eligible\n");}
    }
    return 0;
}
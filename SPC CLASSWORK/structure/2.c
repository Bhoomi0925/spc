// #include <stdio.h>
// #include <string.h>

// struct student {
//     int rollno;
//     char name[30];
//     float marks;
// };

// int main(){

//     struct student s1 = {101,"Bhawni",90.5};

//     printf("%d\n",s1.rollno);
//     printf("%s\n",s1.name);
//     printf("%.2f\n",s1.marks);

//     return 0;
// }




// #include <stdio.h>
// #include<string.h>

// struct Address{
//     char city[30];
//     char state[30];
//     int pin;
// };

// struct student{
//     int rollno;
//     char name[30];

//     struct Address address;
// };

// int main () {

//     struct student s1;
//     printf("Enter roll no. : \n");
//     scanf("%d",&s1.rollno);

//     printf("Enter name : \n");
//     scanf("%29s",s1.name);

//     printf("Enter city : \n");
//     scanf("%29s",s1.address.city);

    
//     printf("Enter state : \n");
//     scanf("%29s",s1.address.state);

//     printf("Enter PIN : \n");
//     scanf("%d",&s1.address.pin);

//     printf("ROll no. is : %d\n",s1.rollno);
//     printf("Name is : %s\n",s1.name);
//     printf("City is : %s\n",s1.address.city);
//     printf("State is : %s\n",s1.address.state);
//     printf("PIN is : %d\n",s1.address.pin);

// return 0;
// }





// #include<stdio.h>
// #include<string.h>

// struct student{

//     int rollno;
//     char name[30];
//     float marks;
// };

// int main(){

//     struct student s[6],temp;
//     int i,j;

//     for(i=0;i<3;i++)
//     {
//         scanf("%d %29s %f", &s[i].rollno, s[i].name,&s[i].marks);
    

//     for(j=0;j<5-i;j++)
//     {
//         if(s[j].marks < s[j + 1].marks)
//         {
//             temp = s[j];
//             s[j] = s[j+1];
//             s[j+1]=temp;

//         }
//     }
//     printf("\nStudents sorted by marks:\n");
//     printf("%d\n%29s\n%f",s[i].rollno,s[i].name,s[i].marks);
// }
// }
// #include <stdio.h>
// int main() {
// int month, year;
// printf("Enter month and year: ");
// scanf("%d %d"
// , &month, &year);
// switch (month) {
// case 2:
// if (year % 4 == 0 )
// printf("29 days");
// else
// printf("28 days");
// break;
// case 4: case 6: case 9: case 11:
// printf("30 days");
// break;
// case 1: case 3: case 5: case 7:
// case 8: case 10: case 12:
// printf("31 days");
// break;
// default:
// printf("Invalid month");
// }
// return 0;
// }







#include <stdio.h>
int main() {
float amount, discount;
int category;
printf("Enter purchase amount: ");
scanf("%f"
, &amount);
printf("1. Regular (5%%)\n");
printf("2. Silver (10%%)\n");
printf("3. Gold (20%%)\n");
scanf("%d"
, &category);
if (amount < 0) {
printf("Invalid amount");
return 0;
}
switch (category) {
case 1: discount = 0.05; break;
case 2: discount = 0.10; break;
case 3: discount = 0.20; break;
default:
printf("Invalid category");
return 0;
}
printf("Discount = %.2f\n"
, amount * discount);
printf("Final amount = %.2f"
,
amount - amount*discount);
return 0;
}

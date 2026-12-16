#include <stdio.h>
#include <stdlib.h>

int main ()
{
float total_bill;
int age ;
float discount;
int fee;

printf("What was your Total bill cost : ");
scanf("%f",&total_bill );

printf("What is your age : ");
scanf("%d",&age);

if (total_bill >= 1000 || age >= 60)
{
    discount = total_bill*0.2;
    fee = 0;
}

else if (total_bill >= 500 )
{
    discount = total_bill*0.1;
    fee = 30;
}

else
{
    discount = 0.0;
    fee = 50;
}

float final_bill = total_bill - discount + fee;

printf("\n--- YOUR BILL SUMMARY ---\n");
printf("Original Bill : %.2f\n", total_bill);
printf("Discount Applied: %.2f\n", discount);
printf("Delivery Fee   : %d\n", fee);
printf("-------------------------\n");
printf("Final Bill Amount: %.2f\n", final_bill);

return 0 ;
}

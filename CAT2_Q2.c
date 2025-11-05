#include<stdio.h>

int main()
{
 int regular_pay,wage,hours,overtime_hours,net_pay,overtime_pay,gross_pay;
//Calculate gross pay
if hours > 40
    (regular_pay = 40 * wage;
    overtime_hours = hours - 40;
    overtime_pay = overtime_hours * (wage * 1.5);
    gross_pay = regular_pay + overtime_pay;
    );
else gross_pay = hours * wage;

//calculate taxes
if gross_pay > 600
    tax = (600 * 0.15) + ((gross_pay - 600) * 0.20)
else tax = gross_pay * 0.15

//Calculate net pay
net_pay = gross_pay - tax

//Print the results
printf("Gross Pay: ${gross_pay:.2f}");
printf("Taxes: ${tax:.2f}");
printf("Net Pay: ${net_pay:.2f}");
 return 0;
 }
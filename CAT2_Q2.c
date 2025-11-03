#include <stdio.h>
int main() {

int hours_worked, hourly_wage;

int gross_pay, tax, net_pay, overtime;

printf("Enter hours worked in a week :");

scanf("%d", &hours_worked);



printf("Enter your hourly wage : ");

scanf("%d", &hourly_wage);

if(hours_worked > 40) {
	overtime = (hours_worked - 40) * (hourly_wage*1.5);}
	gross_pay = (40 * hourly_wage) + overtime;
	
	if(gross_pay <= 600) {
		tax = (15/100 * gross_pay);
	}
	else if(gross_pay > 600){
		tax = 20/100 * gross_pay;
	}
	
	net_pay = gross_pay - taxes;
	
	printf("Your gross salary is %d\n", gross_pay);
	printf("Your tax is %d\n", taxes);
	printf("Your net salary is %d", net_pay);
	
	return 0; 
		}
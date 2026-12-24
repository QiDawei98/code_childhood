# include <stdio.h>
 
 int main (void)
 
 {
    int dollar_amount, $20_bills, $10_bills, $5_bills, $1_bills;
 	
 	printf("Enter a dollar amount: ");
 	scanf("%d",&dollar_amount);
 	
 	$20_bills = dollar_amount / 20;
 	$10_bills = ( dollar_amount - $20_bills * 20 ) / 10;
 	$5_bills = ( dollar_amount - $20_bills * 20 - $10_bills * 10 ) / 5;
 	$1_bills = dollar_amount - $20_bills * 20 - $10_bills * 10 - $5_bills * 5;
 	
 	printf("$20 bills: %d\n", $20_bills);
 	printf("$10 bills: %d\n", $10_bills);
 	printf("$5 bills: %d\n", $5_bills);
 	printf("$1 bills: %d\n", $1_bills);
 	
 	return 0;
 }

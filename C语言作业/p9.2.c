#include<stdio.h>

float tax_compute(int);

int main(void)
{
	float income;
	
	printf("Income:");
	scanf("%f", &income);
	  
	printf("Tax:%f\n", tax_compute(income));
	
	return 0;  
}

float tax_compute(int income)
{
	float tax;
	
	if (income < 750)
	  tax = income * 0.01f;
    else if (income <= 750 && income > 2250)
      tax = 7.50f + income * 0.02f;
    else if (income <= 2250 && income > 3750)
      tax = 37.50f + (income - 2250) * 0.03f;
    else if (income <= 3750 && income > 5250)
      tax = 82.50f + (income - 3750) * 0.04f; 
	else if (income <= 5250 && income > 7000)
	  tax = 142.50f + (income - 5250) * 0.05f;
	else
	  tax = 230.00f + (income - 7000) * 0.06f;
	  
	return tax;
}

#include <stdio.h>

int date_of_year(int, int, int);

int main(void)
{
	int month, date, year;
	
	printf("Enter a date:mm/dd/yy: ");
	scanf("%d/%d/%d", &month, &date, &year);
	printf("This is the %dth(st, nd) date of the year.\n", date_of_year(month, date, year));
	
	return 0;
}

int date_of_year(int month,int date, int year)
{
	int num_days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	int day_amount = 0, i;
	
	for(i = 1; i < month; i++) 
		day_amount += num_days[i - 1];
	
	if(year % 4 == 0 && (year % 100 != 0 || year % 400 == 0) && month > 2)
	  day_amount++;
	  
	  return day_amount + date;
}

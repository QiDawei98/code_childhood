#include <stdio.h>

struct date {
	int month, day, year;	
} d1, d2;

int compare_dates(struct date d1, struct date d2);

int main(void)
{
	printf("Enter first date (mm/dd/yy): ");
	scanf("%d/%d/%d", &d1.month, &d1.day, &d1.year);
	printf("Enter second date (mm/dd/yy): ");
	scanf("%d/%d/%d", &d2.month, &d2.day, &d2.year);
	
	
	if (compare_dates(d1, d2) == -1)
		printf("%d/%d/%.2d is earlier than %d/%d/%.2d\n", d1.month, d1.day, d1.year, d2.month, d2.day, d2.year);
	else
	 	printf("%d/%d/%.2d is earlier than %d/%d/%.2d\n", d2.month, d2.day, d2.year, d1.month, d1.day, d1.year);
	 	
	return 0;
}

int compare_dates(struct date d1, struct date d2)
{
	if((d1.year > d2.year) || 
	   (d1.year == d2.year && d1.month > d2.month) ||
	   (d1.year == d2.year && d1.month == d2.month && d1.day > d2.day))
	   return 1;
	else if(d1.month == d2.month && d1.day == d2.day && d1.year == d2.year)
	   return 0;
	else 
	   return -1;
}

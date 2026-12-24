#include <stdio.h>

struct date {
	int month, day, year;	
} d1, d2;

int day_of_year(struct date d);
int compare_dates(struct date d1, struct date d2);

int main(void)
{
	int compare;
	
	puts("Enter the first date: ");
	printf("month: ");
	scanf("%d", &d1.month);
	printf("day: ");
	scanf("%d", &d1.day);
	printf("year: ");
	scanf("%d", &d1.year);
	puts("Enter the second date: ");
	printf("month: ");
	scanf("%d", &d2.month);
	printf("day: ");
	scanf("%d", &d2.day);
	printf("year: ");
	scanf("%d", &d2.year);
	
	printf("\nThe first date is the %dth(st, nd) day of the year.\n", day_of_year(d1));
	printf("The second date is the %dth(st, nd) day of the year.\n", day_of_year(d2));
	
	compare = compare_dates(d1, d2);
	if(!compare)
	  printf("You have entered the same date.\n");
	else if(compare > 0)
	  printf("The second date is earlier.\n");
	else 
	  printf("The first date is earlier.\n");
	  
	return 0;
}

int day_of_year(struct date d)
{
	return d.month * 60 + d.day;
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

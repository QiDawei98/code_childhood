#include <stdio.h>

void split_date(int day_of_year, int year, int *month, int *day);

int main(void)
{
	int day_of_year, year, month, day;
	
	printf("Enter the year: ");
	scanf("%d", &year);
	printf("Enter the day of the year: ");
	scanf("%d", &day_of_year);
	
	split_date(day_of_year, year, &month, &day);
	
	printf("The date is %d,%d.\n", day, month);
	
	return 0;
}

void split_date(int day_of_year, int year, int *month, int *day)
{
	int num_days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	
	*month = 1;
	*day = day_of_year;

	while (num_days[*month - 1] < *day){
		*day -= num_days[*month - 1];
		(*month)++;
		}

	if(year % 4 == 0 && (year % 100 != 0 || year % 400 == 0) && *month > 2)
	  (*day)++;
}

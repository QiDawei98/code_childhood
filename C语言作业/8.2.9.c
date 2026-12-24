#define day 30
#define hour 24

#include <stdio.h>

int main(void)
{
	float temperature_readings[day][hour], sum_day = 0.0f, sum_hour = 0.0f;
	int i, j;
	
	printf("Enter the temperature: ");
	for (i = 0; i < day; i++) {
		for (j = 0; j < hour; j++) {
			scanf(" %f", &temperature_readings[i][j]);
			sum_day +=  temperature_readings[i][j];
		}
	}
	
	for (i = 0; i < day; i++) {
		for (j = 0; j < hour; j++) {
			sum_hour += temperature_readings[i][j];
		}
		printf("The average of day%d : %f\n", i + 1, sum_hour / hour);
		sum_hour = 0.0f;
	}
	
	printf("The average of the month: %f\n", sum_day / day);
	
	return 0;
}

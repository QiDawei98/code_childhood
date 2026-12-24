#include <stdio.h>
#include <math.h>

void find_closest_flight(int desired_time, int *departure_time, int *arrival_time);
int main(void)
{
	int desired_time, departure_time, arrival_time;
	int hour, minute, departure_hour, departure_minute, arrival_hour, arrival_minute;
	
	printf("Enter a 24-hour time: ");
	scanf("%d:%d", &hour, &minute);
	desired_time = minute + hour * 60;
	
	find_closest_flight(desired_time, &departure_time, &arrival_time);
	
	departure_hour = departure_time / 60;
	departure_minute = departure_time - departure_hour * 60;
	arrival_hour = arrival_time / 60;
	arrival_minute = arrival_time - arrival_hour * 60;
	
	printf("Closet departure time is %d:%.2d, arriving at %d:%.2d.\n", 
	departure_hour, departure_minute, arrival_hour, arrival_minute);
	
	return 0;
}

void find_closest_flight(int desired_time, int *departure_time, int *arrival_time)
{
	int departure[8] = {480, 583, 679, 767, 840, 945, 1140, 1305};
	int arrival[8] = {616, 712, 811, 900, 968, 1075, 1280, 1438};
	int i, j;
	
	j = 0;
	*departure_time = departure[j];
	for (i = 1; i < 8; i++) {
		if (fabs(desired_time - departure[i]) < fabs(desired_time - *departure_time)) {
			j = i;
			*departure_time = departure[j];
		}
	}
	
	*arrival_time = arrival[j]; 
}

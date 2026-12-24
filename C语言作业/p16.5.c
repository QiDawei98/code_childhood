#include <stdio.h>
#include <math.h>

#define HOUR 60
#define N 7
#define DAY 12

int main(void)
{
	int i, hour, minute, time;
	
	struct flight_time {
		int departure_time;
		int arriving_time_hour;
		int arriving_time_minute;
	} flights[] = 
	{{8 * HOUR + 0, 10, 16}, {9 * HOUR + 43, 11, 52},
	 {11 * HOUR + 19, 13, 31}, {12 * HOUR + 47, 15 ,0},
	 {14 * HOUR + 0, 16 ,8}, {15 * HOUR + 45, 17, 55},
	 {19 * HOUR + 0, 21 ,20}, {21 * HOUR + 45, 23, 58}};

    struct flight_time t;
		 
	printf("Enter a 24-hour time: ");
	scanf("%d:%d", &hour, &minute);
	time = hour * HOUR + minute;
	
	for (i = 0; i < N; i++) 
		if(fabs(flights[i].departure_time - time) < fabs(flights[i + 1].departure_time - time)){
			t = flights[i];
			flights[i] = flights[i + 1];
			flights[i + 1] = t;
		}
	
	if (flights[N].departure_time < DAY * HOUR) 
		printf("Closest departure time is %d:%d a.m.", flights[N].departure_time / HOUR, flights[N].departure_time % HOUR);
	else
	    printf("Closest departure time is %d:%d p.m.", flights[N].departure_time / HOUR, flights[N].departure_time % HOUR);
	if (flights[N].arriving_time_hour < DAY)
		printf("arriving at %d:%d a.m.\n", flights[i].arriving_time_hour, flights[i].arriving_time_minute);
	else
		printf("arriving at %d:%d p.m.\n", flights[i].arriving_time_hour - DAY, flights[i].arriving_time_minute);
	
	return 0;
}

#include <stdio.h>
#include <math.h>

int main(void)
{
	int takeoff[8] = {480, 583, 679, 767, 840, 945, 1140, 1305};
	int landing[8] = {616, 712, 811, 900, 968, 1075, 1280, 1438};
	int hour, minute, time, min_time, min_entry, i;
	
	printf("Enter a 24-hour time:");
	scanf("%d:%d", &hour, &minute);
	time = minute + hour * 60;
	
	if (fabs(takeoff[0] - time) > fabs(takeoff[1] - time)){
		min_time = takeoff[1];
		min_entry = 1;
	}
	else {
		min_time = takeoff[0];
		min_entry = 0;
	}
	
	for (i = 3; i < 8; i++) {
		if (fabs(takeoff[i] - time) < fabs(min_time - time)) {
			min_time = takeoff[i];
			min_entry = i;
		}
	}
	
	printf("Closet dapature time is %d:%d, arriving at %d:%d\n",
	takeoff[min_entry] / 60, takeoff[min_entry] - takeoff[min_entry] / 60 * 60,
	landing[min_entry] / 60,landing[min_entry] - landing[min_entry] / 60 * 60);
	
	return 0;
}

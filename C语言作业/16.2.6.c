#include <stdio.h>

struct time{
	int hours, minutes, seconds;
};

struct time split_time(long total_seconds);

int main(void)
{
	struct time time;
	long total_seconds;
	
	printf("Enter the number of seconds since midnight: ");
	scanf("%ld", &total_seconds);
	
	time = split_time(total_seconds);
	
	puts("\nThe time you entered:");
	printf("hours: %d\n", time.hours);
	printf("minutes: %d\n", time.minutes);
	printf("seconds: %d\n", time.seconds);
	
	return 0;
}

struct time split_time(long total_seconds)
{
	struct time time;
	
	time.hours = total_seconds / 3600;
	time.minutes = (total_seconds - time.hours * 60) / 60;
	time.seconds = total_seconds - time.hours * 3600 - time.minutes * 60;
	
	return time;
}

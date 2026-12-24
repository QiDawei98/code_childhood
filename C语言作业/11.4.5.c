#include <stdio.h>

void split_time(long, int *, int *, int *);

int main(void)
{
	long total_time; 
	int hour, min, sec;
	
	printf("Enter the total time: ");
	scanf("%ld", &total_time);
	
	split_time(total_time, &hour, &min, &sec);
	
	printf("hour:%d minute:%d second:%d\n", hour, min, sec);
	
	return 0;
}

void split_time(long total_time, int *hour, int *min, int *sec)
{
	*hour = total_time / 3600;
	*min = (total_time - *hour * 3600) / 60;
	*sec = total_time - *hour * 3600 - *min * 60;
}

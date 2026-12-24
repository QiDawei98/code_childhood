#include <stdio.h>
#include <ctype.h> 

int main(void)
{
	int hour, minute, time;
	int t1 = 480, t2 = 583, t3 = 679, t4 = 767, t5 = 840, t6 = 945, t7 = 1140, t8 = 1305;
	int k1, k2, k3, k4, k5, k6, k7, k8;
	int closest_time;
	char ch;
	
	printf("Enter a 12-hour time: ");
	scanf("%d:%d%c", &hour, &minute, &ch);
	
	ch = toupper(ch);
	if (ch == 'P')
	  hour += 12;
	time = hour * 60 + minute;
	 
	k1 = (time - t1) * (time - t1);
	k2 = (time - t2) * (time - t2);
	k3 = (time - t3) * (time - t3);
	k4 = (time - t4) * (time - t4);
	k5 = (time - t5) * (time - t5);
	k6 = (time - t6) * (time - t6);
	k7 = (time - t7) * (time - t7);
	k8 = (time - t8) * (time - t8);
	
	if (k1 < k2)
	  closest_time = k1;
	else
	  closest_time = k2;
	if (closest_time > k3)
	  closest_time = k3;
	if (closest_time > k4)
	  closest_time = k4;
	if (closest_time > k5)
	  closest_time = k5;
	if (closest_time > k6)
	  closest_time = k6;
	if (closest_time > k7)
	  closest_time = k7;
	if (closest_time > k8)
	  closest_time = k8;
	  
	if (closest_time == k1)
	  printf("Closest departure time is 8:00 a.m., arriving at 10:16 a.m.\n");
	else if (closest_time == k2)
	  printf("Closest departure time is 9:43 a.m., arriving at 11:52 a.m.\n");
	else if (closest_time == k3)
	  printf("Closest departure time is 11:49 a.m., arriving at 1:31 p.m.\n");
    else if (closest_time == k4)
      printf("Closest departure time is 12:47 a.m., arriving at 3:00 p.m.\n");
    else if (closest_time == k5)
      printf("Closest departure time is 2:00 p.m., arriving at 4:08 p.m.\n");
    else if (closest_time == k6)
      printf("Closest departure time is 3:45 p.m., arriving at 5:55 p.m.\n");
    else if (closest_time == k7)
      printf("Closest departure time is 7:00 p.m., arriving at 9:20 p.m.\n");
    else if (closest_time == k8)
      printf("Closest departure time is 9:45 p.m., arriving at 11:58 p.m.\n");
      
    return 0;
 } 

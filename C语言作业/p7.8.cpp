#include <stdio.h>
#include <ctype.h>

int main(void)
{
	int a1 = 8, a2 = 9, a3 = 11, a4 = 12, b1 = 0, b2 = 43, b3 = 19, b4 = 47, 
	    c1 = 2, c2 = 3, c3 = 7, c4 = 9,  d1 = 0, d2 = 45, d3 = 0, d4 = 45,
		k1, k2, k3, k4, k5, k6, k7, k8, t, t1, t2, min, i;
	char ch;
    
    printf("Enter a 12-hour time:");
    scanf("%d:%d%c", &t1, &t2, &ch);
    
    
    switch (toupper(ch)){
    	case 'P': 
		  t = 60 * (12 + t1) + t2;
		  break;
		case 'A': 
		  t = 60 * t1 + t2;
		  break;
	}
    
    
    k1 = a1 * 60 + b1;
    k2 = a2 * 60 + b2;
	k3 = a3 * 60 + b3;
	k4 = a4 * 60 + b4; 
	k5 = (c1 + 12) * 60 + d1;
	k6 = (c2 + 12) * 60 + d2;
	k7 = (c3 + 12) * 60 + d3;
	k8 = (c4 + 12) * 60 + d4;
	
	if (t < k1)
	  min = k1;
	else if (t < k2)
	  min = k2;
	else if (t < k3)
      min = k3;
    else if (t < k4)
      min = k4;
    else if (t < k5)
      min = k5;
    else if (t < k6)
      min = k6;
    else if (t < k7)
      min = k7;
    else 
      min = k8;
      
    i = min % 60;
	
	if (i == b1)
	  printf("Closet departure time is 8:00 a.m., arriving at 10:16 a.m.\n");
	else if ( i == b2)
	  printf("Closet departure time is 9:43 a.m., arriving at 11:52 a.m.\n");
	else if (i == b3)
	  printf("Closet departure time is 11:19 a.m., arriving at 1:31 p.m.\n");
    else if (i == b4)
      printf("Closet departure time is 12:47 p.m., arriving at 3:00 p.m.\n");
    else if (i == d1)
      printf("Closet departure time is 2:00 p.m., arriving at 4:08 p.m.\n");
    else if (i == d2)
      printf("Closet departure time is 3:45 p.m., arriving at 5:55 p.m.\n");
    else if (i == d3)
      printf("Closet departure time is 7:00 p.m., arriving at 9:20 p.m.\n");
    else if (i == d4)
      printf("Closet departure time is 9:45 p.m., arriving at 11:58 p.m.\n");
      
      return 0;
}

#include<stdio.h>

int main(void)
{
	int month1, date1, year1, month2, date2, year2, i;
	
	printf("Enter first date (mm/dd/yy) :");
	scanf("%d/%d/%d", &month1, &date1, &year1);
	printf("Enter second date (mm/dd/yy) :");
	scanf("%d/%d/%d", &month2, &date2, &year2);
	
	if (year1 > year2) 
	  i = 1;
	else if (year1 == year2)
	       if (month1 > month2)
	         i = 1;
	        else if(month1 == month2)
	          if (date1 > date2)
	            i = 1;
	          else 
		        i = 0;
	        else 
	          i = 0;
	     else 
	       i = 0;
	  	    
	if (i)
	  printf("%d/%d/%.2d is earlier than %d/%d/%.2d", month2, date2, year2, month1, date1, year1);
	else
	  printf("%d/%d/%.2d is earlier than %d/%d/%.2d", month1, date1, year1, month2, date2, year2);
	
	return 0;
}

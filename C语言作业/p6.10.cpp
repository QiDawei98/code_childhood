#include <stdio.h>

int main(void)
{
	int month1, date1, year1, month2, date2, year2;
	
	printf("Enter a date (mm/dd/yy) :");
	scanf("%d/%d/%d", &month1, &date1, &year1);
	
	if (month1 == 0 && date1 == 0 && year1 == 0)
	  return 0;
	  
	for (;;){
		printf("Enter a date (mm/dd/yy) :");
		scanf("%d/%d/%d", &month2, &date2, &year2);
		
		if(month2 == 0 && date2 == 0 && year2 == 0)
		  break;
		
		if (year1 > year2){
			month1 = month2;
			date1 = date2;
			year1 = year2;
		}
		else if(year1 == year2 && month1 > month2){
			month1 = month2;
			date1 = date2;
			year1 = year2;
		}
		else if(year1 == year2 && month1 == month2 && date1 > date2){ 
			month1 = month2;
			date1 = date2;
			year1 = year2;
		}
	}
	
	printf("%.2d/%.2d/%.2d is the earliest date", month1, date1, year1);
	
	return 0;
}

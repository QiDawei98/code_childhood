#include<stdio.h>

int main(void)
{
	int a, b, c, d, largest, smallest, max1, min1, min2, max2;
	
	printf("Enter four integers:");
	scanf("%d %d %d %d",  &a, &b, &c, &d);
	
	if (a < b){
		max1 = b;
		min1 = a;
	}
    else{
    	max1 = a;
    	min1 = b;
	}
	if (c < d){
		min2 = c;
		max2 = d;
	}
	else {
		min2 = d;
		max2 = c;
	}
	
	if (max1 < max2)
	  largest = max2;
	else 
	  largest = max1;
	if (min1 < min2)
	  smallest = min1;
	else 
	  smallest = min2;
	  
	printf("Largest:%d\n", largest);
	printf("Smallest:%d\n", smallest);
	
	return 0;
}

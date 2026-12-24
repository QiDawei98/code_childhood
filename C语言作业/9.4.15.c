#include <stdio.h>

double median(double, double, double);

int main(void)
{
	double x, y, z;
	
	printf("Enter three numbers: ");
	scanf("%lf %lf %lf", &x, &y, &z);
	printf("The middle is %f.\n", median(x, y, z));
	
	return 0;
	
}

double median(double x, double y, double z)
{
	double m;
	
	if ((x < y && y < z) || (z < y && y < x))
	  m = y;
	else if ((y < x && x < z) || (z < x && x < y))
	  m = x;
	else if ((y < z && z < x) || (x < z && z < y))
	  m = z;
	  
	return m;
}

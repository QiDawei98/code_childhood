#include <stdio.h>

int main (void)
{
	int volume, height=8, length=12, width=10;
	
	volume=height*length*width;
	
	printf("Dimensions: %dx%dx%d\n", length, height, width);
	printf("Volume(inch): %d/n",volume);
	printf("Dimensional weight(pounds) : %d\n", (volume+165) / 166);
	
	return 0;
	
 } 

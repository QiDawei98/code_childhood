#include <stdio.h>
#include <stdbool.h>

struct color {
	int red;
	int green;
	int blue;	
};

struct color make_color(int red, int green, int blue);
int getRed(struct color c);
bool equal_color(struct color color1, struct color color2);
struct color brighter(struct color c);
struct color darker(struct color c);

int main(void) {
	int red, green, blue;
	struct color color1, color2, color_brighter, color_darker, color;
	
	puts("The first color: ");
	printf("red: ");
	scanf("%d", &red);
	printf("green: ");
	scanf("%d", &green);
	printf("blue: ");
	scanf("%d", &blue);
	color1 = make_color(red, green, blue);
	
	puts("The second color: ");
	printf("red: ");
	scanf("%d", &red);
	printf("green: ");
	scanf("%d", &green);
	printf("blue: ");
	scanf("%d", &blue);
	color2 = make_color(red, green, blue);
	
	printf("\nRed in color1: %d\n", getRed(color1));
	printf("Red in color2: %d\n\n", getRed(color2));
	
	if(equal_color(color1, color2)) 
	  puts("You entered the same color.");
	else
	  puts("You entered the different color.");
	  
	color = brighter(color1);
	puts("\nBrighter color than color1:");
	printf("Red: %d\n", color.red);
	printf("Green: %d\n", color.green);
	printf("Blue: %d\n", color.blue);
	
	color = darker(color1);
	puts("\nDarker color than color 2: ");
	printf("Red: %d\n", color.red);
	printf("Green: %d\n", color.green);
	printf("Blue: %d\n", color.blue);
	
	return 0;
}

struct color make_color(int red, int green, int blue)
{
	struct color color_make;
	
	color_make.red = red;
	color_make.green = green;
	color_make.blue = blue;
	
	return color_make;
}

int getRed(struct color c)
{
	return c.red;
}

bool equal_color(struct color color1, struct color color2)
{
	if (color1.red == color2.red && color1.green == color2.green && color1.blue == color2.blue)
	  return true;
	else
	  return false;
}

struct color brighter(struct color c)
{
	if (c.red == 0 && c.green == 0 && c.blue == 0) {
		c.red = 3;
		c.green = 3;
		c.blue = 3;
		return c;
	}
	else if (c.red >= 0 && c.red <= 3)
		c.red = 3;
	else if (c.green >= 0 && c.green <= 3)
		c.green = 3;
	else if (c.blue >= 0 && c.blue <= 3)
		c.blue = 3;
	
	c.red /= 0.7;
	c.green /= 0.7;
	c.blue /= 0.7;
	
	if (c.red > 255)
		c.red = 255;
	if (c.green > 255)
		c.green = 255;
	if (c.blue > 255)
		c.blue = 255;
		
    return c;
}

struct color darker(struct color c)
{
	c.red *= 0.7;
	c.green *= 0.7;
	c.blue *= 0.7;
	return c;
}

 

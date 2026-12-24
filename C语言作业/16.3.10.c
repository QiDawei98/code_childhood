#include <stdio.h>
#include <stdbool.h>

struct point { int x, y; };
struct rectangle { struct point upper_left, lower_right; };

int 
area(struct rectangle r);
struct point
centre(struct rectangle r);
struct rectangle 
translation(struct rectangle r, int x_translation, int y_translation);
bool 
inside(struct rectangle r, struct point p);

int 
main(void)
{
	struct rectangle rectangle;
	struct point point_centre, point;
	int x_translation, y_translation;
	
	puts("Upper left: ");
	printf("x: ");
	scanf("%d", &rectangle.upper_left.x);
	printf("y: ");
	scanf("%d", &rectangle.upper_left.y);
	puts("Lower right: ");
	printf("x: ");
	scanf("%d", &rectangle.lower_right.x);
	while (rectangle.lower_right.x <= rectangle.upper_left.x) {
		puts("Invalid!");
		printf("x: ");
		scanf("%d", &rectangle.lower_right.x);
	}
	printf("y: ");
	scanf("%d", &rectangle.lower_right.y);
	while (rectangle.lower_right.y >= rectangle.upper_left.y) {
		puts("Invalid!");
		printf("y: ");
		scanf("%d", &rectangle.lower_right.y);
	}
	puts("The rectangle you entered is");
	printf("Upper left: (%d,%d).\n", rectangle.upper_left.x, rectangle.upper_left.y);
	printf("Lower right: (%d,%d).\n", rectangle.lower_right.x, rectangle.lower_right.y);
	
	printf("\nThe area of the rectangle is %d.\n", area(rectangle));
	
	point_centre = centre(rectangle);
	puts("\nThe centre of the rectangle is :");
	printf("x: %d   y: %d\n", point_centre.x, point_centre.y);
	
	puts("\nTranslate the rectangle");
	printf("x: ");
	scanf("%d", &x_translation);
	printf("y: ");
	scanf("%d", &y_translation);
	rectangle = translation(rectangle, x_translation, y_translation);
	puts("The new rectangle: ");
	printf("Upper left: (%d,%d).\n", rectangle.upper_left.x, rectangle.upper_left.y);
	printf("Lower right: (%d,%d).\n", rectangle.lower_right.x, rectangle.lower_right.y);
	
	puts("\nEnter a point: ");
	printf("X: ");
	scanf("%d", &point.x);
	printf("Y: ");
	scanf("%d", &point.y);
	
	if(inside(rectangle, point))
	  puts("The points is inside the rectangle");
	else
	  puts("The points is not inside the rectangle");

	return 0;
}

int 
area(struct rectangle r)
{
	return (r.lower_right.x - r.upper_left.x) * (r.upper_left.y - r.lower_right.y);
}

struct point
centre(struct rectangle r)
{
	struct point point_centre;

	point_centre.x = (r.upper_left.x + r.lower_right.x) / 2;
	point_centre.y = (r.upper_left.y + r.lower_right.y) / 2;
	
	return point_centre;
}

struct rectangle 
translation(struct rectangle r, int x_translation, int y_translation)
{
	r.upper_left.x += x_translation;
	r.upper_left.y += y_translation;
	r.lower_right.x += x_translation;
	r.lower_right.y += y_translation;
	
	return r;
}

bool
inside(struct rectangle r, struct point p)
{
	if (r.lower_right.x > p.x && r.lower_right.y < p.y && r.upper_left.x < p.x && r.upper_left.y > p.y)
	  return true;
	else 
	  return false;
}

#include <stdio.h>
#include <string.h>

#define RECTANGLE 0
#define CIRCLE 1
#define N 9
#define PI 3

struct point { int x, y; };
struct shape {
	int shape_kind;			/* 	RECTANGLE or CIRCLE 	*/
	struct point center; 	/* 	coordinates of center	*/
	union {
		struct {
			int height, width;
		} rectangle;
		struct {
			int radius;
		} circle;
	} u;
} s;

int area(struct shape s);
struct shape transfer(struct shape s, int x, int y);
struct shape scale(struct shape s, int c);

int main(void)
{
	struct shape s;
	char shape_kind[N + 1];
	int x, y, c;
	
	printf("The shape of s is (RECTANGLE/CIRCLE): ");
	gets(shape_kind);
	printf("The centre point (x, y): ");
	scanf("(%d, %d)", &s.center.x, &s.center.y);
	if (strcmp(shape_kind, "RECTANGLE") == 0) {
		
		s.shape_kind = RECTANGLE;
		printf("height: ");
		scanf("%d", &s.u.rectangle.height);
		printf("width: ");
		scanf("%d", &s.u.rectangle.width);
	}
	else if (strcmp(shape_kind, "CIRCLE") == 0) {
		s.shape_kind = CIRCLE;
		printf("radius: ");
		scanf("%d", &s.u.circle.radius);
	}
	
	printf("\nArea: %d\n", area(s));
	
	printf("\nThe distance to move along the X axis: ");
	scanf("%d", &x);
	printf("The distance to move along the Y axis: ");
	scanf("%d", &y);
	s = transfer(s, x, y);
	printf("The new centre point: (%d, %d).\n", s.center.x, s.center.y);
	
	printf("\nScaling multiple: ");
	scanf("%d", &c);
	s = scale(s, c);
	if (s.shape_kind == RECTANGLE) {
		printf("Height: %d\n", s.u.rectangle.height);
		printf("Width: %d\n", s.u.rectangle.width);
	}
	else if (s.shape_kind == CIRCLE) 
		printf("Radius: %d", s.u.circle.radius);
		
	return 0;
}

int area(struct shape s) 
{
	if (s.shape_kind == RECTANGLE)
		return s.u.rectangle.height * s.u.rectangle.width;
	else 
		return s.u.circle.radius * s.u.circle.radius * PI;
}

struct shape transfer(struct shape s, int x, int y)
{
	s.center.x += x;
	s.center.y += y;
	return s;
}

struct shape scale(struct shape s, int c)
{
	if (s.shape_kind == RECTANGLE) {
		s.u.rectangle.height *= c;
		s.u.rectangle.width *= c;
	}
	else
		s.u.circle.radius *= c;
		
	return s;
}

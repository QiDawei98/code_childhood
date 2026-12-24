#include <stdio.h>

struct c {
	double real, imaginary;
} c1 = {0.0, 1.0},
  c2 = {1.0, 0.0},
  c3;
  
void print_part(struct c c);

int main(void)
{
	print_part(c1);
	print_part(c2);
	
	c1 = c2;
	print_part(c1);
	print_part(c2);
	
	c3.real = c1.real + c2.real;
	c3.imaginary = c1.imaginary + c2.imaginary;
	print_part(c3);
	
	return 0;                
}

void print_part(struct c c)
{
	printf("real: %.1lf\n", c.real);
	printf("imaginary: %.1lf\n\n", c.imaginary);
}

#include <stdio.h>

typedef struct {
	double real, imaginary;
} Complex;

Complex c1, c2, c3;

void print_part(Complex c);
Complex make_part(void);
Complex add_part(Complex c1, Complex c2);

int main(void)
{
	puts("c1:");
	c1 = make_part();
	puts("c2:");
	c2 = make_part();
	
	c3 = add_part(c1, c2);
	
	puts("\nc1:");
	print_part(c1);
	puts("c2:");
	print_part(c2);
	puts("c3:");
	print_part(c3);
	
	return 0;
}

void print_part(Complex c)
{
	printf("real: %lf\n", c.real);
	printf("imaginary: %lf\n", c.imaginary);
}

Complex make_part(void)
{
	Complex c_make;
	
	printf("real: ");
	scanf("%lf", &c_make.real);
	printf("imaginary: ");
	scanf("%lf", &c_make.imaginary);
	
	return c_make;
}

Complex add_part(Complex c1, Complex c2)
{
	Complex c_add;
	
	c_add.real = c1.real + c2.real;
	c_add.imaginary = c1.imaginary + c2.imaginary;
	
	return c_add;
}

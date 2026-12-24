#include <stdio.h>

struct complex {
	double real, imaginary;
};

struct complex c1, c2, c3;

struct complex make_complex(void);
struct complex add_complex(void);
void print_part(struct complex c);

int main(void)
{
	puts("c1:");
	c1 = make_complex();
	puts("c2");
	c2 = make_complex();
	
	c3 = add_complex();
	
	puts("\nc1:");
	print_part(c1);
	puts("c2:");
	print_part(c2);
	puts("c3:");
	print_part(c3);
	
	return 0;
}

struct complex make_complex(void)
{
	struct complex complex_make;
	
	printf("real: ");
	scanf("%lf", &complex_make.real);
	printf("imaginary: ");
	scanf("%lf", &complex_make.imaginary);
	
	return complex_make;
}

struct complex add_complex(void)
{
	struct complex complex_add;
	
	complex_add.real = c1.real + c2.real;
	complex_add.imaginary = c1.imaginary + c2.imaginary;
	
	return complex_add;
}

void print_part(struct complex c) 
{
	printf("real: %.1lf\n", c.real);
	printf("imaginary: %.1lf\n", c.imaginary);
}



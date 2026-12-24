#include <stdio.h>
#include "gcd.h"

struct fraction {
	int numerator, denominator;
};

struct fraction 
simplify(struct fraction f);
struct fraction
add(struct fraction f1, struct fraction f2);
struct fraction
subtract(struct fraction f1, struct fraction f2);
struct fraction
multiply(struct fraction f1, struct fraction f2);
struct fraction
divide(struct fraction f1, struct fraction f2);

int main(void)
{
	struct fraction f1, f2, f;
	
	printf("Enter the first fraction: ");
	scanf("%d/%d", &f1.numerator, &f1.denominator);
	printf("Enter the second fraction: ");
	scanf("%d/%d", &f2.numerator, &f2.denominator);
	
	f1 = simplify(f1);
	f2 = simplify(f2);
	printf("\nYou entered : %d/%d  %d/%d.\n",
	       f1.numerator, f1.denominator, f2.numerator, f2.denominator);
	
	f = add(f1, f2);
	printf("add: %d/%d\n", f.numerator, f.denominator);
	
	f = subtract(f1, f2);
	printf("subtract: %d/%d\n", f.numerator, f.denominator);
	
	f = multiply(f1, f2);
	printf("multiply: %d/%d\n", f.numerator, f.denominator);
	
	f = divide(f1, f2);
	printf("divide: %d/%d\n", f.numerator, f.denominator);
	
	return 0;
} 

struct fraction
simplify(struct fraction f)
{
	int divisor;
	
	divisor = gcd(f.numerator, f.denominator);
	f.numerator = f.numerator / divisor;
	f.denominator = f.denominator / divisor;
	
	return f;
}

struct fraction
add(struct fraction f1, struct fraction f2)
{
	struct fraction f_add;
	
	f_add.denominator = f1.denominator * f2.denominator;
	f_add.numerator = f1.numerator * f2.denominator + f2.numerator * f1.numerator;
	
	return simplify(f_add); 
}

struct fraction
subtract(struct fraction f1, struct fraction f2)
{
	struct fraction f_subtract;
	
	f_subtract.denominator = f1.denominator * f2.denominator;
	f_subtract.numerator = f1.numerator * f2.denominator - f2.numerator * f1.denominator;
	
	return simplify(f_subtract);
}

struct fraction
multiply(struct fraction f1, struct fraction f2)
{
	struct fraction f_multiply;
	
	f_multiply.numerator = f1.numerator * f2.numerator;
	f_multiply.denominator = f1.denominator * f2.denominator;
	
	return simplify(f_multiply);
}

struct fraction
divide(struct fraction f1, struct fraction f2)
{
	struct fraction f_divide;
	
	f_divide.numerator = f1.numerator * f2.denominator;
	f_divide.denominator = f1.denominator * f2.numerator;
	
	return simplify(f_divide);
}

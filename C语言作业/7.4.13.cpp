#include <stdio.h>

int main(void){
	char c = '\1';
	short s = 2;
	int i = -3;
	long m = 5;
	float f = 6.5f;
	double d = 7.5;
	
	printf("char c = '\\1';\nshort s = 2;\nint i = -3;\nlong m = 5;\nfloat f = 6.5f;\ndouble d = 7.5;\n\n");
	
	printf("c * i = %d\n", c * i);
	printf("f / c = %f\n", f / c);
	printf("f - d = %lf\n", f - d);
	printf("s + m = %ld\n", s + m);
	printf("d / s = %lf\n", d / s);
	printf("(int) f = %d\n", (int) f);
	
	return 0;
} 

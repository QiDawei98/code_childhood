#include<stdio.h>

int main(void)
{
	int a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p,
	row_sum1, row_sum2, row_sum3, row_sum4, column_sum1, column_sum2, column_sum3, column_sum4,
	diagonal_sum1, diagonal_sum2;
	 
	printf("Enter the numbers from 1 to 16 in any order:");
	scanf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", 
	&a, &b, &c, &d, &e, &f, &g, &h, &i, &j, &k, &l, &m, &n, &o, &p);
	printf("%d\t%d\t%d\t%d\n%d\t%d\t%d\t%d\n%d\t%d\t%d\t%d\n%d\t%d\t%d\t%d\n\n",
	a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p);
	
	row_sum1 = a + b + c + d;
	row_sum2 = e + f + g + h;
	row_sum3 = i + j + k + l;
	row_sum4 = m + n + o + p;
	column_sum1 = a + e + i + m;
	column_sum2 = b + f + j + n;
	column_sum3 = c + g + k + o;
	column_sum4 = d + h + l + p;
	diagonal_sum1 = a + f + k + p;
	diagonal_sum2 = d + g + j + m;
	
	printf("Row sums: %d %d %d %d\n", row_sum1, row_sum2, row_sum3, row_sum4);
	printf("Column sums: %d %d %d %d\n", column_sum1, column_sum2, column_sum3, column_sum4);
	printf("Digonal sums: %d %d\n", diagonal_sum1, diagonal_sum2);
	 
	return 0;
}

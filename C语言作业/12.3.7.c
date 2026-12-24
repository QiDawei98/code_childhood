#include <stdio.h>
#include <stdbool.h>

bool search(const int a[], int n, int key);

int main(void)
{
	int n, a[n], key, *p;
	
	printf("Enter the length of the array: ");
	scanf("%d", &n);
	printf("Enter the array: ");
	for (p = a; p < &a[n]; p++) {
		scanf(" %d", p);
	}
	printf("Enter the key: ");
	scanf("%d", &key);
	
	if (search(a, n, key))
	  printf("The key matches some element in a.\n");
	else
	  printf("The key doesn't match any element in a.\n");
	  
	return 0;
}

bool search(const int a[], int n, int key)
{
	const int *p;
	
	for (p = a; p < &a[n]; p++) {
		if (key == *p)
		  return true;
	}
	
	return false;
}

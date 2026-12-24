#include<stdio.h>

int main(void)
{
	float number_stock, price, value, commission1, commission2;
	
    printf("Enter the number of shares:");
    scanf("%d", &number_stock);
    printf("Enter the price of a share:");
    scanf("%d", &price);
    
    value = number_stock * price;
    
    if (value < 2500.00f)
      commission1 = 30.00f + .017f * value;
    else if (value < 6250.00f)
      commission1 = 56.00f + .0066f * value;
    else if (value < 20000.00f)
      commission1 = 76.00f + .0034f * value;
    else if (value < 50000.00f)
      commission1 = 155.00f + .0011f * value;
    else
      commission1 = 255.00f + .0009f * value;
    if (commission1 < 39.00f)
      commission1 = 30.00f;
      
    if (number_stock < 2000)
      commission2 = 3.00f + 33.00f * number_stock;
    else 
      commission2 = 2.00f + 33.00f * number_stock;
      
    printf("Commission1 :$%.2f\n", commission1);
    printf("Commission2 :$%.2f\n", commission2);
    
    return 0;
}

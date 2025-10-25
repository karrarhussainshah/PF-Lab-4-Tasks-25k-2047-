#include <stdio.h>
int main ()
{
	int water_usage;
	printf("Enter monthly water usage (in liters): ");
	scanf("%d", &water_usage);
	
	if (water_usage<=3000) {
		printf("Bill = 500 PKR");
	} else {
		printf("Bill = 1000 PKR");
	}
	return 0;
}

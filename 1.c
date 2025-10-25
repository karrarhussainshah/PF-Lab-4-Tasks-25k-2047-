#include<stdio.h>
int main ()
{
	int water_usage;
	printf("Enter daily water usage (in liters): ");
	scanf("%d", &water_usage);
	
	if (water_usage<=100) {
		printf("Efficient Usage");
	} else{
		printf("High Usage Detected");
	}
	return 0;
}


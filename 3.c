#include <stdio.h>
int main ()
{
	int water_usage;
	printf("Enter monthly water usage (in liters): ");
	scanf("%d", &water_usage);
	
	if (water_usage<=3000){
		printf("No Fine");
	} 
	else if (water_usage>3000 && water_usage<=5000){
		printf("Fine = 200 PKR");
	}
	else if (water_usage>5000 && water_usage<=7000){
		printf("Fine = 500");
	} 
	else {
		printf("Fine = 1000 PKR + Water Supply Restricted");
	}
	return 0;
 } 

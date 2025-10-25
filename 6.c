#include<stdio.h>
int main()
{
	int usage, saved_days;
	printf("Enter monthly water usage (in liters): ");
	scanf("%d", &usage);
	printf("Enter number of days water was saved: ");
	scanf("%d", &saved_days);
	
	if (usage<2500 && saved_days>10){
		printf("Bonus: 300 PKR Discount");
	} else {
		printf("No Bonus");
	}
	return 0;	
}

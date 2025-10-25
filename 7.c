#include<stdio.h>
int main ()
{
	int usage, members, code, saved_days;
	printf("Enter monthly water usage (in liters): ");
	scanf("%d", &usage);
	printf("Enter number of family members: ");
	scanf("%d", &members);
	printf("Enter a code (1-4) of water usage category: ");
	scanf("%d", &code);
	
	
	switch(code){
	 	case 1: printf("Category: Low Usage Household\n");
	 	break;
	 	
	 	case 2: printf("Category: Average Household\n");
	 	break;
	 	
	 	case 3: printf("Category: High Usage Household\n");
	 	break;
	 	
	 	case 4: printf("Category: Excessive Usage Household\n");
	 	break;
	 	
	 	default: printf("Invalid Category Code\n");
	 }
	 
	 
	if (usage<=3000) {
		printf("Bill = 500 PKR\n");
	} else {
		printf("Bill = 1000 PKR\n");
	}
	
	
	if (usage<=3000){
		printf("No Fine\n");
	} 
	else if (usage>3000 && usage<=5000){
		printf("Fine = 200 PKR\n");
	}
	else if (usage>5000 && usage<=7000){
		printf("Fine = 500\n");
	} 
	else {
		printf("Fine = 1000 PKR + Water Supply Restricted\n");
	}
	
	
	if (usage<2500 && saved_days>10){
		printf("Bonus: 300 PKR Discount\n");
	} else {
		printf("No Bonus\n");
	}
	
	
	return 0;
}

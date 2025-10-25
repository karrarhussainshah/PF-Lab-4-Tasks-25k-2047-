#include <stdio.h>
int main ()
{
	int members, usage;
	printf("Enter number of family members: ");
	scanf("%d", &members);
	printf("Enter monthly water usage (in liters): ");
	scanf("%d", &usage);
	
	if (usage>3000){
		if (members>6){
			printf("Allowed: Large Family Exception");
		}
		else {
			printf("Fine Applied");
		}
	} 
	else {
		printf("Water usage is with in limits : No fine");
	}
	
	return 0;
}

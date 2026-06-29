#include <stdio.h>

int main()
{
	// Goal: sum elements entered by user using a VLA

	printf("How many elements do you want to sum? ");
	int numele;
	scanf("%d", &numele);

	int arr[numele];
	int temp;

	// populate array
	for(int i = 0; i < numele; ++i)
	{
		printf("\nEnter element #%d: ", i+1);
		scanf("%d", &temp);
		arr[i] = temp;
	}

	// Print sum of all elements 
	int sum = 0; // init to 0 to avoid undefined behavior 
	for (int i = 0; i < numele; ++i)
		sum += arr[i];
	printf("Sum of all elements: %d", sum);


	return 0;
}

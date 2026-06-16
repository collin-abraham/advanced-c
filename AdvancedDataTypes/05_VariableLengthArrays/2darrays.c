#include <stdio.h>
#include <stdlib.h> // malloc

int sum2darray(int rows, int columns, int arr[rows][columns])
{
	int r, c, tot=0;

	for (r = 0; r < rows; ++r)
		for  (c = 0; c < columns; ++c)
			tot += arr[r][c];
	return tot; 
}

int main() 
{
	int r, c; 

	printf("Enter rows: ");
	scanf("%d", &r);
	printf("\nEnter columns: ");
	scanf("%d", &c);


	// alloc array
	int (*arr)[c] = malloc(r * c * sizeof(int));

	// populate array
	for (int i = 0; i < r; ++i)
		for (int j = 0; j < c; ++j)
			arr[i][j] = i + j;




	printf("\nTotal size: %d", sum2darray(r,c,arr));

	free(arr);
}

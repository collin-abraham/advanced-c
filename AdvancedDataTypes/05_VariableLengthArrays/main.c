#include <stdio.h>

int main()
{
	size_t size = 0;
	printf("Enter the number of elements you want to store: ");
	scanf("%zd", &size);  // zd for size_t

	int values[size];

	for (int i = 0; i < size; ++i)
	{
		values[i] = i;
		printf("%d\n", values[i]);
	}

	return 0;
}

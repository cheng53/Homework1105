#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int length, breadth;
	printf("Enter length : ");
	scanf("%d", &length);
	printf("Enter breadth : ");
	scanf("%d", &breadth);

	for (int n =0; n < length ; n++)
	{
		for (int m = 0; m < breadth; m++)
		{
			if (n == 0 || n == (length - 1) || m == 0 || m == (breadth - 1))
			{
				printf("+");
			}
			else
			{
				printf(" ");
			}
		}
		printf("\n");
	}
	system("pause");
	return 0;
}
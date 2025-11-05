#include <stdio.h>
#include <stdlib.h>

int main()
{
	for (int i = 0; i < 10; i++) 
	{
		for (int j = 0; j <= i; j++) 
		{
			printf("*");
		}
		printf("\n");
	}
	printf("\n");

	for (int i = 10; i > 0; i--)
	{
		for (int j = 0; j < i; j++)
		{
			printf("*");
		}
		printf("\n");
	}
	printf("\n");

	for (int i = 0; i < 10; i++)
	{
		for (int j = i; j > 0; j--)
		{
			printf(" ");
		}
		for (int k = 10; k > i; k--)
		{
			printf("*");
		}
		printf("\n");
	}
	printf("\n");

	for (int i = 0; i < 10; i++) 
	{
		for (int j = 10; j > i; j--)
		{
			printf(" ");
		}
		for (int k = 0; k < i; k++)
		{
			printf("*");
		}
		printf("\n");
	}
	system("pause");
	return 0;	
}
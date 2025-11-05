#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	double sales;
	double salary;

	while (1)
	{
		printf("Enter sales in dollars (-1 to end): ");
		scanf("%lf", &sales);
		if (sales == -1) 
		{
			break;
		}
		else
		{
			salary = 200.0 + (0.09 * sales);
			printf("Salary is: $%.2f\n", salary);
		}
	}
	system("pause");
}
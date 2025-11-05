#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
	int account;
	int beginning_balance, total_charges, total_credits, credit_limit;
	int new_balance;
	while (1)
	{
		printf("Enter account number (-1 to end): ");
		scanf("%d", &account);
		if (account == -1)
			break;

		printf("Enter beginning balance: ");
		scanf("%d", &beginning_balance);
		printf("Enter total charges: ");
		scanf("%d", &total_charges);
		printf("Enter total credits: ");
		scanf("%d", &total_credits);
		printf("Enter credit limit: ");
		scanf("%d", &credit_limit);

		new_balance = beginning_balance + total_charges - total_credits;

		printf("Account: %d\n", account);
		printf("Credit limit: %d\n", credit_limit);
		printf("Balance: %d\n", new_balance);
		if (new_balance > credit_limit)
			printf("Credit limit exceeded.\n");
		else
		{
			printf("\n");
		}
	}
	return 0;
}
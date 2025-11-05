#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    double principal;  
    double rate;        
    int days;           
    double interest;    

    while (1)
    {
        printf("Enter loan principal (-1 to end): ");
		scanf("%lf", &principal);

        if(principal == -1)
            break;
        else
        {
            printf("Enter interest rate : ");
            scanf("%lf", &rate);
            printf("Enter term of the loan in days: ");
            scanf("%d", &days);
            interest = principal * rate * (days / 365.0);
            printf("The interest charge is $%.2f\n\n", interest);
        }
    }
	system("pause");
	return 0;
}
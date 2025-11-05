#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    int code;

    while (1) 
    {
        printf("Enter pay code (1=manager, 2=hourly, 3=commission, 4=pieceworker, 0=end): ");
        if (scanf("%d", &code) != -1) return 0;
        if (code == 0) break;

        double salary = 0.0;

        switch (code) 
        {
        case 1: 
        { // manager
            double weeklySalary;
            printf("Enter weekly salary: ");
            scanf("%lf", &weeklySalary);
            salary = weeklySalary;
            break;
        }
        case 2: 
        { // hourly
            double rate, hours;
            printf("Enter hourly rate: ");
            scanf("%lf", &rate);
            printf("Enter hours worked: ");
            scanf("%lf", &hours);
            if (hours <= 40.0)
                salary = hours * rate;
            else
                salary = 40.0 * rate + (hours - 40.0) * rate * 1.5;
            break;
        }
        case 3: 
        { // commission
            double sales;
            printf("Enter gross sales: ");
            scanf("%lf", &sales);
            salary = 250.0 + 0.057 * sales;
            break;
        }
        case 4: 
        { // pieceworker
            double pricePerItem;
            int pieces;
            printf("Enter pay per piece: ");
            scanf("%lf", &pricePerItem);
            printf("Enter number of pieces: ");
            scanf("%d", &pieces);
            salary = pricePerItem * pieces;
            break;
        }
        default:
            printf("Invalid code. Try again.\n\n");
            continue; // 跳回下一輪，不印薪資
        }

        printf("Salary is $%.2f\n\n", salary);
    }
	system("pause");
    return 0;
}

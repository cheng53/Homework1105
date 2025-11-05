#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void)
{
    double principal = 5000.0;  
    double rate;                
    int year;

    printf("Compound Interest for $5000 invested for 15 years\n");
    printf("Rate\tYear\tAmount on deposit\n");
    printf("-----------------------------------\n");

    for (rate = 0.10; rate <= 0.12; rate += 0.005) {
        printf("\nInterest rate: %.2f%%\n", rate * 100);
        for (year = 1; year <= 15; year++) {
            double amount = principal * pow(1.0 + rate, year);
            printf("Year %2d: $%.2f\n", year, amount);
        }
    }
	system("pause");
    return 0;
}

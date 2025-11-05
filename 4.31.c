#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    int n = 9, mid = 5;
    for (int r = 1; r <= n; r++) 
    {
        int stars = (r <= mid) ? (2 * r - 1) : (2 * (n - r) + 1);
        int spaces = (n - stars) / 2;

        for (int i = 0; i < spaces; i++) 
            printf(" ");
        for (int i = 0; i < stars; i++)
            printf("*");
        printf("\n");
    }
    return 0;
}

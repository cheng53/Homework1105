#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    int a, b, c;

    printf("Pythagorean triples with sides <= 500:\n");
    for (a = 1; a <= 500; a++) 
    {
        for (b = a; b <= 500; b++)
        {
            for (c = b + 1; c <= 500; c++) 
            {
                long aa = (long)a * a;
                long bb = (long)b * b;
                long cc = (long)c * c;
                if (aa + bb == cc) 
                {
                    printf("(%d, %d, %d)\n", a, b, c);
                }
            }
        }
    }
    return 0;
}

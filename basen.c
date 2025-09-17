/* basen.c -- prints integer in any base (2-16) */
#include <stdio.h>
#include <stdlib.h>

void to_base_n(unsigned long n, int base);

int main(void)
{
    unsigned long number;
    int base;

    printf("Enter an integer and a base (2–16), q to quit:\n");
    while (scanf("%lu %d", &number, &base) == 2)
    {
        if (base < 2 || base > 16)
        {
            printf("Error: Base must be between 2 and 16.\n");
        }
        else
        {
            printf("Equivalent in base %d: ", base);

            // Prefixes for octal and hex
            if (base == 8)
                printf("0");
            else if (base == 16)
                printf("0x");

            to_base_n(number, base);
            putchar('\n');
        }
        printf("Enter an integer and a base (2–16), q to quit:\n");
    }
    printf("Done.\n");

    return 0;
}

void to_base_n(unsigned long n, int base)  /* recursive function */
{
    const char digits[] = "0123456789abcdef";
    int r = n % base;

    if (n >= (unsigned long) base)
        to_base_n(n / base, base);

    putchar(digits[r]);
}

// Apply a 10% discount to product prices using pointer arithmetic.

#include <stdio.h>

int main()
{
    float prices[] = {100.00, 250.00, 80.00, 150.00, 50.00};
    float *p = prices;
    float discount;

    for (int i = 0; i < 5; i++)
    {
        printf("Product %d\n", i + 1);
        printf("Original price: %.2f\n", *p);

        discount = *p * 0.10;
        *p -= discount;

        printf("Discounted price: %.2f\n\n", *p);

        p++;
    }

    return 0;
}
// Store student grades dynamically, expand the vector and calculate the average.

#include <stdio.h>
#include <stdlib.h>

float *create_vector(int quantity)
{
    float *p = malloc(quantity * sizeof(float));

    return p;
}

int main()
{
    int quantity, additional, total_grades;
    float grade, average, sum;

    quantity = 0;
    additional = 0;
    grade = 0;
    average = 0;
    sum = 0;
    total_grades = 0;

    printf("Enter the initial number of grades: ");
    scanf("%d", &quantity);

    if (quantity <= 0)
    {
        printf("Invalid quantity\n");
        return 1;
    }

    printf("\n");

    float *v = create_vector(quantity);

    if (v == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < quantity; i++)
    {
        printf("Enter grade %d: ", i + 1);
        scanf("%f", &grade);

        v[i] = grade;
    }

    printf("\nHow many additional grades: ");
    scanf("%d", &additional);

    if (additional <= 0)
    {
        printf("Invalid additional quantity\n");
        free(v);
        return 1;
    }

    total_grades = quantity + additional;

    float *t = realloc(v, total_grades * sizeof(float));

    if (t == NULL)
    {
        printf("Memory reallocation failed\n");
        free(v);
        return 1;
    }

    v = t;

    printf("\n");

    for (int i = quantity; i < total_grades; i++)
    {
        printf("Enter additional grade %d: ", i - (quantity - 1));
        scanf("%f", &grade);

        v[i] = grade;
    }

    printf("\nStored grades:");

    for (int i = 0; i < total_grades; i++)
    {
        printf(" %.2f", v[i]);
        sum += v[i];
    }

    average = sum / total_grades;

    free(v);

    printf("\nAverage: %.2f\n", average);

    return 0;
}
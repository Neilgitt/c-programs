#include <stdio.h>

long long FACT_Recursive(int num)
{
    if (num == 0)
        return 1;
    return num * FACT_Recursive(num - 1);
}

long long FACT_NonRecursive(int num)
{
    long long fact = 1;
    int i;

    for (i = 1; i <= num; i++)
        fact = fact * i;

    return fact;
}

int main()
{
    int a, b;
    long long result1, result2;

    printf("Enter the value of a: ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%d", &b);

    if (a < 0 || b < 0 || b > a || a > 20)
    {
        printf("Invalid input!");
        return 0;
    }

    result1 = FACT_Recursive(a) /
              (FACT_Recursive(b) * FACT_Recursive(a - b));

    result2 = FACT_NonRecursive(a) /
              (FACT_NonRecursive(b) *
               FACT_NonRecursive(a - b));

    printf("\nUsing Recursive Function:");
    printf("\nC(%d, %d) = %lld", a, b, result1);

    printf("\n\nUsing Non-Recursive Function:");
    printf("\nC(%d, %d) = %lld\n", a, b, result2);

    return 0;
}
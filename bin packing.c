#include <stdio.h>

int main()
{
    int n, i, j;
    float cap, item[10], bin[10];

    scanf("%d%f", &n, &cap);   // read number of items and capacity

    for (i = 0; i < n; i++)
    {
        scanf("%f", &item[i]);
        bin[i] = cap;          // initialize each bin with full capacity
    }

    // First Fit logic
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (bin[j] >= item[i])
            {
                bin[j] -= item[i];
                break;
            }

    for (i = 0; i < n; i++)
        printf("Bin %d: %.2f\n", i + 1, bin[i]);

    return 0;
}

#include <stdio.h>

void perm(int arr[], int start, int stop)
{
    int i, temp;

    if (start == stop)
    {
        for (i = 0; i < stop; i++)
            printf("%d ", arr[i]);
        printf("\n");
        return;
    }

    for (i = start; i < stop; i++)
    {
        temp = arr[i];
        arr[i] = arr[start];
        arr[start] = temp;

        perm(arr, start + 1, stop);

        // backtrack
        temp = arr[i];
        arr[i] = arr[start];
        arr[start] = temp;
    }
}

int main()
{
    int n, i, a[10];

    printf("Enter total no of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    perm(a, 0, n);

    return 0;
}

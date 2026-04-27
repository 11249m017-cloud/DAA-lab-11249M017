#include <stdio.h>

// recursive Fibonacci
int fib_rec(int n)
{
    return (n <= 1) ? n : fib_rec(n-1) + fib_rec(n-2);
}

// iterative Fibonacci
int fib_iter(int n)
{
    int a = 0, b = 1, c, i;
    for (i = 2; i <= n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }
    return (n == 0) ? 0 : b;
}

int main()
{
    int n;
    scanf("%d", &n);

    printf("Rec: %d\n", fib_rec(n));
    printf("Itr: %d", fib_iter(n));

    return 0;
}

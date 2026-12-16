#include <stdio.h>
#include <stdlib.h>

//factorial using recurssive

int re_factorial(int n )
{
    if (n  == 1 || n == 0 )
    {
        return 1;
    }
    else
    {
        return n * re_factorial(n-1);
    }
}

// factorial using non recurssive

int nre_factorial(int n)
{
    int result = 1;
    for (int i = 1;i<=n;i++)
    {
        result = result*i;

    }
    return result;
}

//Fibonacci using recurssive

int re_fibonacci(int n)
{
    if(n <= 1)
    {
        return n;
    }


    else
    {
        return re_fibonacci(n-1) + re_fibonacci(n-2);
    }
}

//Fibonacci non recurssive

int nre_fibonacci(int n)
{
    if (n <= 1)
    {
        return n;
    }

    int first = 0;
    int second = 1;
    int next = 0;

    for (int i = 2; i <= n; i++)
    {
        next = first + second;
        first = second;
        second = next;
    }

    return next;
}

int main()
{
    printf("Factorial (Recursive 5): %d\n", re_factorial(5));
    printf("Factorial (Iterative 5): %d\n", nre_factorial(5));
    printf("Fibonacci (Recursive 6): %d\n", re_fibonacci(6));
    printf("Fibonacci (Iterative 6): %d\n", nre_fibonacci(6));

    return 0;
}

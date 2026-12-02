Experiment No. 39-40.
Aim: Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.
Concept Used: Functions use function declaration (prototype), definition and call. Parameters can be passed by value (a copy is passed) or by address using pointers. Swapping two numbers needs call by reference, i.e. passing the addresses with & and receiving them in pointer parameters.
Program:
#include <stdio.h>

long factorial(int n);
int  checkPrime(int n);
void swap(int *x, int *y);

int main()
{
    int n, a, b;

    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));

    if (checkPrime(n))
        printf("%d is a prime number\n", n);
    else
        printf("%d is not a prime number\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping : a = %d, b = %d\n", a, b);
    return 0;
}

long factorial(int n)
{
    long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

int checkPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}


 
Conclusion: For the input 7, the factorial is 5040 and 7 was reported as prime. The swap() function, which uses pointers (call by reference), exchanged 15 and 40 correctly, whereas call by value would not have done so.

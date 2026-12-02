Experiment No. 37-38.
Aim: Write program to Display Prime Numbers Between Intervals Using Function.
Concept Used: A function is a reusable block of code with a name, parameters and a return type. Here isPrime() returns 1 if a number is prime and 0 otherwise. A prime number is divisible only by 1 and itself, so it is enough to test divisors up to sqrt(n).
Program:
#include <stdio.h>

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

int main()
{
    int low, high, i;

    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low; i <= high; i++)
        if (isPrime(i))
            printf("%d ", i);
    printf("\n");
    return 0;
}


 
Conclusion: The program printed all prime numbers between 10 and 50: 11 13 17 19 23 29 31 37 41 43 47. The isPrime() function returned 1 or 0 and made the code reusable.

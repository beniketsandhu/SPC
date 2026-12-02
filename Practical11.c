Experiment No. 21-22.
Aim: Create a program using while loop to print the sum of first n natural numbers.
Concept Used: The while loop is an entry-controlled loop: the condition is checked before every iteration. A loop needs initialization, a condition and an update statement. Sum = 1 + 2 + ... + n.
Program:
#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}

Conclusion: The while loop added the numbers from 1 to 10 and gave 55, which matches the formula n(n+1)/2.

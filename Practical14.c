Experiment No. 27-28.
Aim: Implement a program to generate the Fibonacci series.
Concept Used: The Fibonacci series starts with 0 and 1, and every next term is the sum of the previous two terms (0, 1, 1, 2, 3, 5, 8, ...). It is generated with a for loop by keeping the last two terms in variables.
Program:
#include <stdio.h>

int main()
{
    int n, i, first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}


 
Conclusion: The for loop generated the first 10 terms of the Fibonacci series: 0 1 1 2 3 5 8 13 21 34. Each term is the sum of the previous two.

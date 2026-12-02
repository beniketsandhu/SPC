Experiment No. 31-32.
Aim: Write a program to print the following patterns: a) right-angled triangle of stars b) right-aligned (reverse) triangle of stars.
Concept Used: Pattern programs use nested loops: the outer loop controls rows and the inner loop(s) control the spaces and stars printed in each row. In pattern (b) an extra inner loop prints (n - i) leading spaces so that the stars are right aligned.
Program:
#include <stdio.h>

int main()
{
    int i, j, n = 6;

    printf("Pattern (a):\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n - i; j++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}


 
Conclusion: Both patterns printed 6 rows. Pattern (a) is a left-aligned triangle growing from 1 to 6 stars, and pattern (b) is right-aligned because each row starts with (n - i) leading spaces.

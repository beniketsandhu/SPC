Experiment No. 35-36.
Aim: Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.
Concept Used: Jump statements: break exits the nearest loop or switch, continue skips the rest of the current iteration, and goto transfers control to a labelled statement. Even numbers are those with num % 2 == 0.
Program:
#include <stdio.h>

int main()
{
    int i, a = 0, b = 1, next, N, sum = 0;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    /* (b) sum of even numbers till N */
    printf("\n(b) Enter N: ");
    scanf("%d", &N);
    for (i = 2; i <= N; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", N, sum);

    /* (c) break, continue and goto */
    printf("(c) Loop with continue and break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;          // skip 3
        if (i == 8)
            break;             // stop at 8
        printf("%d ", i);
    }

    i = 1;
    printf("\n    Loop using goto: ");
repeat:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto repeat;
    }
    printf("\n");
    return 0;
}

 
Conclusion: The first 10 Fibonacci numbers were printed and the sum of even numbers up to 20 was 110. continue skipped 3 and break stopped the loop at 8 (1 2 4 5 6 7), and goto repeated the print for 1 to 5.

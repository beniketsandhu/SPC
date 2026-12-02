Experiment No. 33-34.
Aim: Write the program to print the following pattern: 1 2 3 4 5 6 / 2 4 6 8 10 12 / 3 6 9 12 15 18 / 4 8 12 16 20 24 / 5 10 15 20 25 30 / 6 12 18 24 30 36
Concept Used: Nested for loops: for row i and column j, the value printed is i * j. The outer loop runs over rows (1 to 6) and the inner loop over columns (1 to 6); the width specifier %-4d keeps the columns aligned.
Program:
#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
            printf("%-4d", i * j);
        printf("\n");
    }
    return 0;
}


 
Conclusion: The nested loops printed a 6 x 6 table in which each element is row x column, ending with 36. The %-4d format kept the columns aligned.

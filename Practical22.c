Experiment No. 43-44.
Aim: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
Concept Used: An array stores multiple values of the same type in contiguous memory and is accessed by index starting from 0. A two-dimensional array is declared as a[rows][cols] and is processed with nested loops. For matrix addition, C[i][j] = A[i][j] + B[i][j].
Program:
#include <stdio.h>

int main()
{
    int marks[5], i, j, total = 0, max, min;
    float average;
    int A[2][2], B[2][2], C[2][2];

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < 5; i++)
    {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    average = (float)total / 5;
    printf("Total = %d\nAverage = %.2f\n", total, average);
    printf("Highest = %d\nLowest = %d\n", max, min);

    printf("\nEnter elements of matrix A (2x2): ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of matrix B (2x2): ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);

    printf("Sum of the matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}


 
Conclusion: For the marks 56, 78, 90, 45 and 67 the total is 336, the average is 67.20, the highest is 90 and the lowest is 45. The 2D array addition gave the matrix [6 8; 10 12], so each element is the sum of the corresponding elements of A and B.

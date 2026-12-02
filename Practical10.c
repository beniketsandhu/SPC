Experiment No. 19-20.
Aim: Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
Concept Used: Decision-making statements: if, if-else and the else-if ladder test conditions from top to bottom and execute the first true block. The switch-case statement selects one of many blocks based on the value of an integer/char expression; break prevents fall-through and default handles all other cases.
Program:
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks > 100 || marks < 0)
        grade = 'X';
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade   : %c\n", grade);

    switch (grade)
    {
        case 'A': printf("Remarks : Excellent\n");   break;
        case 'B': printf("Remarks : Very Good\n");   break;
        case 'C': printf("Remarks : Good\n");        break;
        case 'D': printf("Remarks : Satisfactory\n"); break;
        case 'F': printf("Remarks : Fail\n");        break;
        default:  printf("Remarks : Invalid marks\n");
    }
    return 0;
}
Conclusion: For marks of 82 the else-if ladder selected Grade B and the switch-case displayed the remark "Very Good". The ladder runs the first true condition, and the switch maps the grade to its remark

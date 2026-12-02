Experiment No. 7-8.
Aim: Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
Concept Used: Input/output using scanf() and printf() with format specifiers (%s, %d, %f). Width and precision specifiers such as %.2f and escape sequences such as \n and \t are used to format the output.
Program:
#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n------ STUDENT DETAILS ------\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Marks      : %.1f, %.1f, %.1f\n", m1, m2, m3);
    printf("Total      : %.2f\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    return 0;
}
Conclusion: The program read the name, age and three marks with scanf() and printed them in a formatted layout. For marks 78, 85 and 92 the total is 255.00 and the percentage is 85.00%.

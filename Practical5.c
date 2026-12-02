Experiment No. 9-10.
Aim: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
Concept Used: A variable is a named memory location whose value can change; a constant (const or #define) cannot change. Identifiers must start with a letter or underscore and are case-sensitive. A global variable is visible in the whole program, while a local variable is visible only inside the block where it is declared.
Program:
#include <stdio.h>

int globalCount = 100;          // global variable
const float GST_RATE = 0.18;    // constant

int main()
{
    int student_age = 18;       // snake_case naming
    float cgpa = 8.75;
    char grade = 'A';

    printf("Age   : %d\n", student_age);
    printf("CGPA  : %.2f\n", cgpa);
    printf("Grade : %c\n", grade);
    printf("GST   : %.2f\n", GST_RATE);
    printf("Global value before block : %d\n", globalCount);

    {
        int globalCount = 5;    // local variable hides the global one
        printf("Local value inside block  : %d\n", globalCount);
    }
    printf("Global value after block  : %d\n", globalCount);
    return 0;
}

Conclusion: Variables of type int, float and char and a constant were printed correctly. The local variable inside the block hid the global one (5 against 100), and the global value of 100 returned after the block, which shows variable scope.

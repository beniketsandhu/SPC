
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



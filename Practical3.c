Experiment No. 5-6.
Aim: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
Concept Used: Preprocessor directives start with # and are processed before compilation. #include copies a header file into the program, #define creates a symbolic constant or a macro that is replaced by its value wherever it is used. Comments are removed by the preprocessor.
Program:
#include <stdio.h>

#define PI 3.14159            /* symbolic constant */
#define RADIUS 5
#define SQUARE(x) ((x) * (x)) /* macro with argument */

int main()
{
    float area, circumference;

    area = PI * SQUARE(RADIUS);        // area = pi * r * r
    circumference = 2 * PI * RADIUS;   // circumference = 2 * pi * r

    // printf("This line is a comment and will not execute");
    printf("Radius        = %d\n", RADIUS);
    printf("Area          = %.2f\n", area);
    printf("Circumference = %.2f\n", circumference);
    return 0;
}
Conclusion: The #define constants and the SQUARE macro were replaced by the preprocessor before compilation, giving Area = 78.54 and Circumference = 31.42 for a radius of 5. The commented-out printf did not execute.

Experiment No. 11-12.
Aim: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
Concept Used: Basic data types are int, float, double and char. Modifiers (short, long, signed, unsigned) change the size or range of a type. The sizeof operator returns the number of bytes occupied by a type or variable.
Program:
#include <stdio.h>

int main()
{
    printf("Size of char           : %zu byte\n", sizeof(char));
    printf("Size of short int      : %zu bytes\n", sizeof(short int));
    printf("Size of int            : %zu bytes\n", sizeof(int));
    printf("Size of unsigned int   : %zu bytes\n", sizeof(unsigned int));
    printf("Size of long int       : %zu bytes\n", sizeof(long int));
    printf("Size of long long int  : %zu bytes\n", sizeof(long long int));
    printf("Size of float          : %zu bytes\n", sizeof(float));
    printf("Size of double         : %zu bytes\n", sizeof(double));
    printf("Size of long double    : %zu bytes\n", sizeof(long double));

    int a = 17, b = 5;
    printf("\nSample arithmetic on a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    return 0;
}

Conclusion: The sizeof operator showed char = 1, short = 2, int = 4, long = 8, float = 4, double = 8 and long double = 16 bytes on this system. For a = 17 and b = 5 the results were 22, 12, 85, 3 and 2, so integer division truncates the fractional part.

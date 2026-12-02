Experiment No. 15-16.
Aim: Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
Concept Used: The conditional (ternary) operator ?: has the form condition ? expression1 : expression2. Type casting converts a value from one data type to another, e.g. (float)a / b avoids integer division, and (char)65 gives 'A'.
Program:
#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    /* Type casting */
    int x = 7, y = 2;
    printf("\nWithout casting : %d / %d = %d\n", x, y, x / y);
    printf("With casting    : %d / %d = %.2f\n", x, y, (float)x / y);

    float f = 65.78;
    int i = (int)f;
    char ch = (char)i;
    printf("float %.2f -> int %d -> char %c\n", f, i, ch);
    printf("char 'a' -> int %d\n", (int)'a');
    return 0;
}
Conclusion: The ternary operator found 89 as the maximum of 45, 89 and 67. Type casting gave 7 / 2 = 3 without a cast and 3.50 with (float), and converted 65.78 to 65 and then to the character A, while 'a' converted to 97

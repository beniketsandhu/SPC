Experiment No. 13-14.
Aim: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
Concept Used: Operators in C: arithmetic (+ - * / %), relational (< > <= >= == !=), logical (&& || !), assignment (= += -= *=), increment/decrement (++ --) and bitwise (& | ^ ~ << >>) operators. Relational and logical expressions return 1 for true and 0 for false.
Program:
#include <stdio.h>

int main()
{
    int a = 12, b = 5;

    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("--- Relational ---\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    printf("--- Logical ---\n");
    printf("(a>5 && b>5) : %d\n", (a > 5 && b > 5));
    printf("(a>5 || b>5) : %d\n", (a > 5 || b > 5));
    printf("!(a>5)       : %d\n", !(a > 5));

    printf("--- Assignment ---\n");
    int c = a;
    c += 3;  printf("c += 3  -> %d\n", c);
    c -= 2;  printf("c -= 2  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);

    printf("--- Increment / Decrement ---\n");
    int x = 10, y;
    y = x++;  printf("y = x++ -> y = %d, x = %d\n", y, x);
    y = ++x;  printf("y = ++x -> y = %d, x = %d\n", y, x);
    y = x--;  printf("y = x-- -> y = %d, x = %d\n", y, x);
    y = --x;  printf("y = --x -> y = %d, x = %d\n", y, x);

    printf("--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
Conclusion: All the operator types worked as expected: 12 / 5 = 2 and 12 % 5 = 2, relational and logical results are 1 or 0, and x++ and ++x differ in when the value is updated. Bitwise results were a & b = 4, a | b = 13, a ^ b = 9, ~a = -13, a << 1 = 24 and a >> 1 = 6.

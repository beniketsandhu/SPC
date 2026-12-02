Experiment No. 17-18.
Aim: Write a program to evaluate each of the following equations. (i) V = u + at (ii) S = ut + 1/2at^2 (iii) T = 2*a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2)
Concept Used: Expressions are evaluated according to operator precedence. The math.h library provides functions such as sqrt() and pow(). Note that 1/2 in C is integer division (= 0), so 0.5 or 1.0/2 must be used. The program is compiled with the -lm option to link the math library.
Program:
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float b, c, p, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("(i)   V = u + at          = %.2f\n", V);
    printf("(ii)  S = ut + 1/2at^2    = %.2f\n", S);

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b)+9c = %.2f\n", T);

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv)  H = sqrt(b^2 + p^2) = %.2f\n", H);
    return 0;
}

Conclusion: All four equations were evaluated correctly: V = 20.00, S = 75.00, T = 28.00 and H = 5.00. The program used 0.5 instead of 1/2 to avoid integer division and was compiled with -lm to link sqrt().

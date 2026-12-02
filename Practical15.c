Experiment No. 29-30.
Aim: Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero
Concept Used: The switch statement compares an expression with several case constants. Several cases can share one block (case 'a': case 'e': ...). For range checking such as sign of a number, the expression (num > 0) - (num < 0) or num/abs(num) is used to get a constant value for the switch.
Program:
#include <stdio.h>

int main()
{
    char ch;
    int num, sign;

    /* (i) Vowel or consonant */
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
    }

    /* (ii) Positive, negative or zero */
    printf("\nEnter a number: ");
    scanf("%d", &num);

    sign = (num > 0) - (num < 0);     // 1, 0 or -1
    switch (sign)
    {
        case 1:  printf("%d is positive\n", num); break;
        case -1: printf("%d is negative\n", num); break;
        case 0:  printf("The number is zero\n");  break;
    }
    return 0;
}


 
Conclusion: The switch-case correctly identified 'e' as a vowel and -25 as a negative number. Grouped case labels handled all the vowels, and the (num > 0) - (num < 0) expression gave a constant that the switch could use for the sign.

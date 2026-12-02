Experiment No. 25-26.
Aim: Create a program to count the digits in a number and then print the reverse of the number also.
Concept Used: Using a while loop with the modulus operator (num % 10) to extract the last digit and division (num / 10) to remove it. The reverse is built using rev = rev * 10 + digit.
Program:
#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0)
    {
        digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d    = %d\n", num, rev);
    return 0;
Conclusion: The program counted 5 digits in 12345 and printed its reverse as 54321. The reverse was built digit by digit with rev = rev * 10 + digit.

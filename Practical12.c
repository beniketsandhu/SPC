Experiment No. 23-24.
Aim: Create a program to check a number is Armstrong or not using for loop.
Concept Used: An Armstrong number is a number equal to the sum of its digits each raised to the power of the number of digits (e.g. 153 = 1^3 + 5^3 + 3^3). Digits are extracted using the % 10 and / 10 operations inside a for loop.
Program:
#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, i;
    long sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)      // count digits
        count++;

    for (temp = num; temp != 0; temp /= 10)
    {
        digit = temp % 10;
        long power = 1;
        for (i = 0; i < count; i++)
            power *= digit;
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
Conclusion: The program identified 153 as an Armstrong number, because 1^3 + 5^3 + 3^3 = 153. The for loops extracted each digit with % 10 and / 10.

Experiment No. 3-4.
Aim: Write a simple C program to print "Hello, C!" on the screen. Include comments, experiment with main() function and basic syntax. Compile and run the program.
Concept Used: Structure of a C program: header file, main() function, statements ending with a semicolon, and the return statement. Single-line comments (//) and multi-line comments (/* */) are ignored by the compiler and are used to document the code.
Program:
/* Program to print Hello, C!
   Demonstrates basic syntax and comments */
#include <stdio.h>

// main() is the entry point of every C program
int main(void)
{
    printf("Hello, C!\n");   // prints the message
    /* return 0 tells the OS that the program ended successfully */
    return 0;
}
Conclusion: The program printed "Hello, C!" and the comments had no effect on the output, since the compiler ignores them. This confirms the basic structure of a C program: header, main(), statements and return.

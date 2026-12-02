Experiment No. 1-2.
Aim: Install C compiler (GCC/Code::Blocks), set up IDE, compile and run the first "Hello, World!" program.
Concept Used: Every C program is written in a source file (.c), translated by a compiler (GCC) into an executable, and then run. The IDE (Code::Blocks) bundles an editor, the compiler and a debugger. Program execution always starts from main(); #include <stdio.h> gives access to printf(), and the compilation flow is: source code -> preprocessor -> compiler -> assembler -> linker -> executable.
Program:
#include <stdio.h>

int main()
{
    printf("Hello, World!\n");
    return 0;
}
Conclusion: The program compiled with gcc and ran without errors, printing "Hello, World!". This confirms that the C compiler and IDE are set up correctly and that the compile, link and run flow works.

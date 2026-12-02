Experiment No. 41-42.
Aim: Experiment with auto, static, register, and extern variables.
Concept Used: Storage classes decide the scope, lifetime and default value of a variable. auto: local, created on each function call. static: keeps its value between function calls (initialised once). register: requests storage in a CPU register for fast access. extern: refers to a global variable defined elsewhere.
Program:
#include <stdio.h>

int globalVar = 50;              // defined here, used through extern

void counter()
{
    auto int a = 0;              // auto: re-created at every call
    static int s = 0;            // static: retains value between calls
    a++;
    s++;
    printf("auto a = %d,  static s = %d\n", a, s);
}

int main()
{
    extern int globalVar;        // extern: refers to the global variable
    register int i;              // register: stored in CPU register

    printf("Extern variable globalVar = %d\n\n", globalVar);

    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();
    return 0;
}


 
Conclusion: The auto variable was re-created on every call and always printed 1, while the static variable kept its value between calls (1, 2, 3). The extern variable globalVar was accessed correctly with the value 50.

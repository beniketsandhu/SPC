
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


 

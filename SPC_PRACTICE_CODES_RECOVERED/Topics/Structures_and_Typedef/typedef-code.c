
#include <stdio.h>

typedef struct student {
    int id;
} student;

int main(void) {
    student s1;
    s1.id = 10;

    student s2;
    s2.id = 20;

    printf("%d\n", s1.id);
    printf("%d\n", s2.id);

    return 0;
}
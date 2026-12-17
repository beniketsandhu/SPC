#include <stdio.h>

struct student {
    int rollno;
    int m1;
    int m2;
    int m3;
};

void totalmarks(struct student *s1) {
    printf("Enter roll number and marks for 3 subjects: ");

    if (scanf("%d %d %d %d",
              &s1->rollno, &s1->m1, &s1->m2, &s1->m3) != 4) {
        printf("Invalid input.\n");
        return;
    }

    int total = s1->m1 + s1->m2 + s1->m3;
    int max = s1->m1;

    if (s1->m2 > max) {
        max = s1->m2;
    }
    if (s1->m3 > max) {
        max = s1->m3;
    }

    printf("Student %d total marks: %d\n", s1->rollno, total);
    printf("Student %d maximum marks in one subject: %d\n", s1->rollno, max);
}

int main(void) {
    struct student stu1, stu2;

    totalmarks(&stu1);
    totalmarks(&stu2);

    return 0;
}
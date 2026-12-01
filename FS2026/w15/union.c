#include<stdio.h>

typedef struct student {
    int age;
    double gpa;
    char letterGrade;
} Student;

struct someData {
    int age;
    char letterGrade;
    double gpa;
};

typedef union Data {
    int a;
    char b;
    double c;
    Student d;
    int e;
} CoolData;

int main() {

    printf("Size of the struct: %zu\n", sizeof(struct someData));
    printf("Size of the union: %zu\n", sizeof(union Data));

    // union Data x;
    CoolData x;
    x.b = 'A';
    printf("union character value: %c\n", x.b);
    printf("union int value: %d\n", x.a);
    x.a = 33;
    printf("union int value: %d\n", x.a);
    printf("union character value: %c\n", x.b);
    printf("union int value: %d\n", x.e);
    printf("union int value: %lf\n", x.c);

    printf("Address of union int (a): %p\n", &(x.a));
    printf("Address of union char (b): %p\n", &(x.b));
    printf("Address of union double (c): %p\n", &(x.c));
    printf("Address of union Student (d): %p\n", &(x.d));
    printf("Address of union int (e): %p\n", &(x.e));

    return 0;
}
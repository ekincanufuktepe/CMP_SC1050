#include<stdio.h>

typedef struct student {
    int age;
    float gpa;
    char letterGrade;
    struct {
        int id;
    };
} Student;

int main() {

    Student s1 = {20, 3.5, 'A', 123};
    Student s2 = {.letterGrade='B', .gpa=3.3};

    printf("Student 1, age: %d, gpa: %f, letter: %c, id: %d\n", s1.age, s1.gpa, s1.letterGrade, s1.id);
    printf("Student 2, age: %d, gpa: %f, letter: %c\n", s2.age, s2.gpa, s2.letterGrade);
    return 0;
}
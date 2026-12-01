#include<stdio.h>

enum weeks { MON=2, TUE, WED, THU=1, FRI, SAT, SUN };

int main() {

    enum weeks week = WED;
    printf("size of enum: %zu\n", sizeof(enum weeks));
    printf("Day of the Week: %d\n", week);
    printf("Day of the Week: %d\n", MON);

    return 0;
}
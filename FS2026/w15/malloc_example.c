#include<stdio.h>
#include<stdlib.h>

int main() {

    int *p = malloc(sizeof(int)*10);
    free(p);
    p = malloc(sizeof(int)*50);
    printf("Size of dyn. allocated space: %zu\n", sizeof(*p));

    free(p);

    return 0;
}
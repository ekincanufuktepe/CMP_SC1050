#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(int argc, char* argv[]) {

    if(argc != 2) {
        fprintf(stderr, "Invalid number of arguments!\n");
        return 1;
    }

    char name[50] = {0};
    strncpy(name, argv[1], 49);

    printf("Welcome %s!\n", name);

    return 0;
}

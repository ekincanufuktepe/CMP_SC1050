#include<stdio.h>

int main(int argc, char* argv[]) {

    char name[100] = {0};
    fgets(name, 100, stdin);
    printf("name: %s\n", name);

    FILE *fptr = NULL;

    if((fptr = fopen("./files/notes.txt", "r+")) == NULL) {
        fprintf(stderr, "Cannot create/open file\n");
        return 1;
    }

    fprintf(fptr, "I love professor ekin so much\n");
    fprintf(fptr, "I love professor ekin so much\n");
    rewind(fptr);

    while(feof(fptr) == 0) {
        char string[100] = {0};
        fgets(string, 100, fptr);
        // fscanf(fptr, "%s", string);
        printf("%s\n", string);
    }
    

    // fscanf(fptr, "%s", string);
    // printf("%s\n", string);

    // fscanf(fptr, "%s", string);
    // printf("%s\n", string);

    // fscanf(fptr, "%s", string);
    // printf("%s\n", string);

    fclose(fptr);
    return 0;
}
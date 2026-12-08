#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int ch;

    fp = fopen("mysample.txt", "r");
    if (fp == NULL) {
        printf("Error!! File can't be opened\n");
        exit(0);
    }

    printf("Reading character from the file: %c\n", getc(fp));
    ch = getc(fp);
    printf("ch = %c\n", ch);

    fclose(fp);
    return 0;
}

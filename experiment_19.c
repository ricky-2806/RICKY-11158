#include <stdio.h>
#include <string.h>

int main() {
    char f[50] = "Hello";
    char s[50] = "World";
    char c[50];

    printf("Length of first = %lu\n", strlen(f));

    strcpy(c, f);
    printf("Copy of first into copy = %s\n", c);

    strcat(f, s);
    printf("Concatenation of first and second = %s\n", f);
    int result = strcmp(f, s);
    if(result == 0)
        printf("first and second are equal\n");
    else if(result < 0)
        printf("first is smaller than second\n");
    else
        printf("first is greater than second\n");

    return 0;
}
#include <stdio.h>
#include <string.h>

// Portable reverse helper (strrev() is not in standard ANSI/ISO C)
void reverse_string(char s[]) {
    size_t len = strlen(s);
    for (size_t i = 0; i < len / 2; i++) {
        char tmp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = tmp;
    }
}

int main(void) {
    char s1[100], s2[100], copy[100], concat[200], rev[100];

    printf("Enter first string: ");
    scanf("%99s", s1);
    printf("Enter second string: ");
    scanf("%99s", s2);

    printf("Length of s1: %zu\n", strlen(s1));
    printf("Length of s2: %zu\n", strlen(s2));

    strcpy(copy, s1);
    printf("Copy of s1: %s\n", copy);

    strcpy(concat, s1);
    strcat(concat, s2);
    printf("Concatenated (s1 + s2): %s\n", concat);

    int cmp = strcmp(s1, s2);
    if (cmp == 0)
        printf("Strings are equal.\n");
    else if (cmp < 0)
        printf("\"%s\" comes before \"%s\".\n", s1, s2);
    else
        printf("\"%s\" comes after \"%s\".\n", s1, s2);

    strcpy(rev, s1);
    reverse_string(rev);
    printf("Reversed s1: %s\n", rev);

    return 0;
}
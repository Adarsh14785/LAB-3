#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0, diff = 0;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            diff = str1[i] - str2[i];
            break;
        }
        i++;
    }

    if (diff == 0) {
        printf("Both strings are equal.\n");
    } else if (diff < 0) {
        printf("First string is smaller than second string.\n");
    } else {
        printf("First string is greater than second string.\n");
    }

    return 0;
}
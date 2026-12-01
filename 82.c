#include <stdio.h>

int main() {
    char str[200];
    int chars = 0, words = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\n') {
            continue;
        }
        chars++;

        if (str[i] == ' ' || str[i] == '\t') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }

    printf("Total characters = %d\n", chars);
    printf("Total words = %d\n", words);

    return 0;
}
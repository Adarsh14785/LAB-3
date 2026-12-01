#include <stdio.h>

int stringLength(const char str[]) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int main() {
    char line[200];
    printf("Enter a line of text: ");
    scanf(" %[^\n]", line);

    int len = stringLength(line);
    printf("Length of the string = %d\n", len);

    return 0;
}



#include <stdio.h>

int isPalindrome(int n) {
    int original = n;
    int reverse = 0;

    if (n < 0)
        return 0;

    while (n > 0) {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    if (original == reverse)
        return 1;
    else
        return 0;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isPalindrome(n))
        printf("Palindrome number\n");
    else
        printf("Not a palindrome number\n");

    return 0;
}

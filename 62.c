
#include <stdio.h>

int power(int base, int exp) {
    int result = 1;

    while (exp > 0) {
        result = result * base;
        exp--;
    }

    return result;
}

int isArmstrong(int n) {
    int temp, digits = 0, sum = 0;

    if (n < 0)
        return 0;

    temp = n;

    do {
        digits++;
        temp = temp / 10;
    } while (temp > 0);

    temp = n;

    do {
        int digit = temp % 10;
        sum = sum + power(digit, digits);
        temp = temp / 10;
    } while (temp > 0);

    return sum == n;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isArmstrong(n))
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    return 0;
}


#include <stdio.h>

int isPrime(int n) {
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i <= n / i; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isPrime(n) == 1)
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    return 0;
}

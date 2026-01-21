#include <stdio.h>

int main() {
    int i, n, c1 = 0, prime = 0;

    printf("Enter any number: ");
    scanf("%d", &n);

    printf("Prime numbers between 1 and %d are: ", n);

    for (i = 2; i <= n; i++) {
        int isPrime = 1; // Assume i is prime

        for (int j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0; // i is not prime
                break;
            }
        }

        if (isPrime) {
            printf("%d ", i);
            prime++;
        } else {
            c1++;
        }
    }

    printf("\n");

    return 0;
}
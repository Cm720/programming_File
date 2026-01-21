#include <stdio.h>

int main() {
    // Array to store user input numbers
    int numbers[5], i, j, primeCount = 0, compositeCount = 0;

    // Prompt user to enter 5 numbers
    printf("Enter 5 numbers:\n");

    // Input loop
    for (i = 0; i < 5; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    // Output section
    printf("\nIdentifying prime and composite numbers in the range 2 to 5:\n");

    // Loop to check for prime and composite numbers in the range 2 to 5
    for (i = 2; i <= 5; i++) {
        int isPrime = 1;

        // Inner loop to check for primality
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }

        // Output based on primality
        if (isPrime) {
            printf("Prime number: %d\n", i);
            primeCount++;
        } else {
            printf("Composite number: %d\n", i);
            compositeCount++;
        }
    }

    // Summary section
    
    printf("Prime numbers found: %d\n", primeCount); // Comment: Count of prime numbers
    printf("Composite numbers found: %d\n", compositeCount); // Comment: Count of composite numbers

    return 0;
}
#include <stdio.h>

void add(int a, int b);

int main() {
    int n, A[3], sum = 0, i;

    do {
        scanf("%d", &n);
        for (i = 0; i < 3; i++) {
            scanf("%d", &A[i]);
            sum += A[i];  // Calculate the sum here
        }
        printf("Sum of the numbers = %d\n", sum);

        if (n != 1) {
            // You may want to add additional logic here
        }

    } while (n != 1);

    return 0;
}

void add(int a, int b) {
    int result = a + b;
    printf("Sum of %d and %d is %d\n", a, b, result);
}
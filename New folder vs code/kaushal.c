#include <stdio.h>

int main()
 {
    // Declare variables
    int startReading, endReading, unitsConsumed;
    double totalBill = 0.0;

    // Read meter readings from the keyboard
    printf("Enter starting meter reading: ");
    scanf("%d", &startReading);

    printf("Enter ending meter reading: ");
    scanf("%d", &endReading);

    // Calculate units consumed
    unitsConsumed = endReading - startReading;

    // Calculate electricity bill based on consumption ranges
    if (unitsConsumed <= 100) {
        totalBill = unitsConsumed * 1.50;
    } else if (unitsConsumed <= 300) {
        totalBill = 100 * 1.50 + (unitsConsumed - 100) * 3.00;
    } else if (unitsConsumed <= 500) {
        totalBill = 100 * 1.50 + 200 * 2.00 + (unitsConsumed - 300) * 2.50;
    } else {
        totalBill = 100 * 1.50 + 200 * 2.00 + 200 * 2.50 + (unitsConsumed - 500) * 3.25;
    }

    // Print the calculated bill
    printf("Units Consumed: %d\n", unitsConsumed);
    printf("Electricity Bill: Rs. %.2lf\n", totalBill);

    return 0;
}
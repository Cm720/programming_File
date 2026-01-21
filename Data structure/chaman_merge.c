#include <stdio.h>

#define maxsize 5

// Merge function do sorted subarrays ko merge karta hai
void merge(int l, int m, int h, int a[]) {
    int i = l;  // Left subarray ka starting index
    int j = m + 1;  // Right subarray ka starting index
    int k = l;  // Temp array ka index
    int temp[maxsize];  // Temporary array to store merged result

    // Dono subarrays ko merge kar rahe hain
    while (i <= m && j <= h) {
        if (a[i] <= a[j]) {
            temp[k++] = a[i++];  // Agar left subarray ka element chhota hai
        } else {
            temp[k++] = a[j++];  // Agar right subarray ka element chhota hai
        }
    }

    // Agar left subarray ke elements bach gaye hain
    while (i <= m) {
        temp[k++] = a[i++];
    }

    // Agar right subarray ke elements bach gaye hain
    while (j <= h) {
        temp[k++] = a[j++];
    }

    // Temporary array ke sorted elements ko wapas original array mein copy kar rahe hain
    for (i = l; i <= h; i++) {
        a[i] = temp[i];
    }
}

// Merge sort function jo array ko recursively sort karta hai
void merge_sort(int l, int h, int a[]) {
    if (l < h) {
        int m = (l + h) / 2;  // Middle point calculate kar rahe hain
        merge_sort(l, m, a);  // Left subarray ko sort kar rahe hain
        merge_sort(m + 1, h, a);  // Right subarray ko sort kar rahe hain
        merge(l, m, h, a);  // Dono sorted subarrays ko merge kar rahe hain
    }
}

int main() {
    int a[maxsize];
    int l = 0;
    int h = maxsize - 1;

    // User se array ke elements input karwa rahe hain
    printf("Enter the numbers for the array: ");
    for (int i = 0; i < maxsize; i++) {
        scanf("%d", &a[i]);
    }

    // Array ko sort kar rahe hain
    merge_sort(l, h, a);

    // Sorted array ko print kar rahe hain
    printf("Output of sorting: ");
    for (int i = 0; i < maxsize; i++) {
        printf("%d ", a[i]);
    }

 return 0;
}
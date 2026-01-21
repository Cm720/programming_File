#include<stdio.h>

// Selection sort function
void selection_sort(int ar[], int n) {
    int i, j, min_idx, temp;
    
    for (i = 0; i < n-1; i++) {
        min_idx = i;
        for (j = i+1; j < n; j++) {
            if (ar[j] < ar[min_idx]) {
                min_idx = j;
            }
            printf(" %d ", ar[i]);
        }
        printf(" %d ", ar[i]);
        // Swap karo minimum element ko pehle element ke sath
        temp = ar[min_idx];
        ar[min_idx] = ar[i];
        ar[i] = temp;
    }
}

int main() {
    int ar[5];
    
    printf("Array ke liye 5 numbers enter karo: ");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &ar[i]);
    }
    
    // Array ko sort karo
    selection_sort(ar, 5);
    
    printf("\nSelection sort ke baad: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", ar[i]);
    }
    
    return 0;
}
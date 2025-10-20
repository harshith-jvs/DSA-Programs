#include <stdio.h>

/*
    Shell Sort:
    - Generalization of Insertion Sort
    - Start with a large gap, then reduce the gap
    - Compare and shift elements that are 'gap' apart
    - Continue until gap = 1 (which is normal Insertion Sort)
*/

void shellSort(int arr[], int n) {
    // Start with a large gap, then reduce it
    for (int gap = n / 2; gap > 0; gap /= 2) {
        // Do a gapped insertion sort
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j = i;

            // Shift earlier gap-sorted elements until correct position found
            while (j >= gap && arr[j - gap] > temp) {
                arr[j] = arr[j - gap];
                j -= gap;
            }

            // Put temp (the original arr[i]) in its correct location
            arr[j] = temp;
        }
    }
}

int main() {
    int size;
    printf("Enter Size of Array: ");
    scanf("%d", &size);

    int arr[size];
    for (int i = 0; i < size; i++) {
        printf("Enter Element: ");
        scanf("%d", &arr[i]);
    }

    shellSort(arr, size);

    printf("\nSorted Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

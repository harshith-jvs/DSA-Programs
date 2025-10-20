#include <stdio.h>

/*
    Quick Sort: Uses Divide and Conquer Rule
    - Pick a pivot element
    - Partition: place pivot in correct position such that
        - all elements smaller are on the left
        - all elements greater are on the right
    - Recursively sort left and right parts
    (Ascending Order)
*/

// Function to swap two elements
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Partition function: places pivot correctly
int partition(int arr[], int low, int high) {
    int pivot = arr[high];   // choosing last element as pivot
    int i = low - 1;         // index of smaller element

    for (int j = low; j < high; j++) {
        // if current element is smaller than or equal to pivot
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    // place pivot at correct position
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

// QuickSort function
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        // partition index: pivot is placed at right position
        int pi = partition(arr, low, high);

        // Recursively sort elements before and after partition
        quickSort(arr, low, pi - 1);   // left side
        quickSort(arr, pi + 1, high);  // right side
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

    // Apply Quick Sort
    quickSort(arr, 0, size - 1);

    // Print sorted array
    printf("\nSorted Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    } printf("\n");

    return 0;
}

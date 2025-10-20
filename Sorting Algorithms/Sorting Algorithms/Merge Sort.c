#include<stdio.h>

/*
    Merge Sort: Uses Divide and Conquer Rule
    - Divide: Split the array into two halves
    - Conquer: Sort each half using recursion
    - Combine: Merge the two sorted halves
    (Ascending Order)
*/


// Function to merge two sorted halves into one sorted array
void merge(int arr[], int left, int mid, int right) {
    // Sizes of two temporary subarrays
    int n1 = mid - left + 1;   // left half size
    int n2 = right - mid;      // right half size

    int L[n1], R[n2];          // temporary arrays

    // Copy data into temporary arrays
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];      // left half elements
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];   // right half elements

    // Merge the two halves back into arr[left..right]
    int i = 0, j = 0, k = left;

    // Compare elements from L[] and R[] and copy the smaller one
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of L[] if any
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy remaining elements of R[] if any
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}


// Recursive Merge Sort function
void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        // Find the middle point
        int mid = (left + right) / 2;

        // Recursively sort the left half
        mergeSort(arr, left, mid);

        // Recursively sort the right half
        mergeSort(arr, mid + 1, right);

        // Merge the two sorted halves
        merge(arr, left, mid, right);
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

    // Call Merge Sort on the entire array
    mergeSort(arr, 0, size - 1);

    // Print the sorted array
    printf("\nSorted Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

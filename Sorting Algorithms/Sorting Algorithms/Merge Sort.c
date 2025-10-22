#include<stdio.h>

/*
    Merge Sort: Uses Divide and Conquer Rule
    - Divide: Split the array into two halves
    - Conquer: Sort each half using recursion
    - Combine: Merge the two sorted halves
    (Ascending Order)
*/

// merging function
void merge(int arr[], int left, int mid, int right) {
    int numLeft = mid - left + 1;
    int numRight = right - mid;
    
    // adding all elements of left array to new array
    int leftArray[numLeft];
    for(int i = 0; i < numLeft; i++)
        leftArray[i] = arr[left + i];
    
    // adding all elements of right array to new array
    int rightArray[numRight];
    for(int i = 0; i < numRight; i++)
        rightArray[i] = arr[mid + i + 1];
        
    // merging both the left-right arrays with sorting
    int i = 0; int j = 0; int k = left;
    while(i < numLeft && j < numRight) {
        if(leftArray[i] <= rightArray[j]){
            arr[k] = leftArray[i];
            i++;
        } else {
            arr[k] = rightArray[j];
            j++;
        } k++;
    }
    
    // adding the remaining left elments 
    while(i < numLeft) {
        arr[k] = leftArray[i];
        i++; k++;
    }
    
    // adding the remaining right elments
    while(j < numRight) {
        arr[k] = rightArray[j];
        j++; k++;
    }
}   


// dividing function 
void mergeSort(int arr[], int left, int right) {
    if(left < right) {
        int mid = (left + right) / 2;
        
        // sorting left part by recurssively dividing
        mergeSort(arr, left, mid);
        
        // sorting right part by recurssively dividing
        mergeSort(arr, mid+1, right);
        
        // merging both left and right arrays 
        merge(arr, left, mid, right);
    }
}

// main function for implementation
int main() {
    int arr[5] = {4, 2, 8, 3, 9};
    int size = sizeof(arr)/sizeof(arr[0]);
    
    // calling the divide function 
    mergeSort(arr, 0, size - 1);
    
    // printing the sorted array
    for(int i = 0; i < size; i++)
        printf("%d | ", arr[i]);
    
    printf("\n");
    
    return 0;
}

#include<stdio.h>

typedef struct MinMax {
	int min;
	int max;
}MinMax;

MinMax findMinMax(int arr[], int low, int high) {

	MinMax result, left, right;
	int mid;

	// where there is only one element
	if(low == high) {
		result.min = arr[low];
		result.max = arr[high];
		return result;
	}

	// when there are two elements
	if(high == low + 1) {
		if(arr[low] < arr[high]) {
			result.min = arr[low];
			result.max = arr[high];
		}

		else {
			result.min = arr[high];
			result.max = arr[low];
		}

		return result;
	}

	// when there are more than two elements
	mid = (low + high) / 2;

	left = findMinMax(arr, low, mid);
	right = findMinMax(arr, mid+1, high);

	if(left.min < right.min) 
		result.min = left.min;
	else 
		result.min = right.min;

	if (left.max > right.max)
		result.max = left.max;
	else
		result.max = right.max;

	return result;
}


int main() {

	int arr[] = {21, 12, 34, 3, 44, 8, 56, 18, 63};
	int arraySize = sizeof(arr)/sizeof(arr[0]);

	MinMax answer;

	answer = findMinMax(arr, 0, arraySize - 1);

	printf("Minimum = %d\n", answer.min);
    printf("Maximum = %d\n", answer.max);

    return 0;
}

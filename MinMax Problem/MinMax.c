#include<stdio.h>

int main(){

	int arr[] = {9, 25, 88, 34, 21, 23, 67, 43, 77, 12};
	int arraySize = sizeof(arr)/sizeof(arr[0]);

	int min = arr[0];
	int max = arr[0];

	for(int i = 0; i < arraySize; i++){
		if(min > arr[i])
			min = arr[i];
		else if (max < arr[i]) 
			max = arr[i];
	}

	printf("Maximum: %d\n", max);
	printf("Minimum: %d", min);

	return 0;
}

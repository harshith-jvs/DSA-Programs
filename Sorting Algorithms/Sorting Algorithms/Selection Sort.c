 #include<stdio.h>

/*
	Selection Sort: Select the smallest element index 
					Swap that index element with 0 index
					example: 3 5 2 6
					First Iteration: 2 5 3 6 (swap 3 with index 1(ie: 5))
					second iteration: 2 3 5 6 
					(Ascending Order)
					[in just size/2 iterations the elemnts are sorted]
*/

int main(){

	// Taking the array input
	int size;
	printf("Enter Size of Array: ");
	scanf("%d", &size);

	int arr[size];
	for(int i = 0; i < size; i++){
		int num;
		printf("Enter Element: ");
		scanf("%d", &num);
		arr[i] = num;
	}


	// Traversing through the array & sorting
	for(int i = 0; i < size; i++){
		// Setting minimum index as i 
		int min = i;
		// Checking arr[min] < arr[j]
		// if yes then skip else set new index in min
		for(int j = i + 1; j < size; j++){
			if(arr[j] < arr[min]){
				min = j;
			}
		}

		// Swap the minimum element with index i
		int temp = arr[i];
		arr[i] = arr[min];
		arr[min] = temp;
	}
	

	// Printing the Array
	printf("\nSorted Array: ");
	for(int i = 0; i < size; i++){
		printf("%d ", arr[i]);
	} printf("\n");


	return 0;
}
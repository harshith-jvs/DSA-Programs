 #include<stdio.h>

/*
	Bubble Sort: Comparing (n)th element to (n+1)th element 
				 and swap the elements if n > n+1
				 perform this loop for (size - 1) times
				 (Ascending Order)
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
	for(int i = 0; i < size - 1; i++){
		// for every iteration the array gets in order from the last
		// so we avoid those ordered elements while comparing again
		for(int j = 0; j < size - i - 1; j++){
			if(arr[j] > arr[j+1]){
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	

	// Printing the Array
	printf("\nSorted Array: ");
	for(int i = 0; i < size; i++){
		printf("%d ", arr[i]);
	} printf("\n");


	return 0;
}
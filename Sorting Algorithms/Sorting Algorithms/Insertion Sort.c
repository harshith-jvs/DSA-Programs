#include<stdio.h>

/*
	Insertion Sort: if arr[0] > arr[1] then swap
					now consdier these two elements as a group 
					if arr[2] < group then move each element in the group to right 
					and place the arr[2] in the index 0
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
	for(int i = 1; i < size; i++){
		int temp = arr[i];

		// j is declared outside the scope to use later
		int j;
		for(j = i; j > 0 && temp < arr[j - 1]; j--)
			arr[j] = arr[j - 1];

		// here we need j as global scope
		// rather than declared inside the for loop 
		arr[j] = temp;
	}
	

	// Printing the Array
	printf("\nSorted Array: ");
	for(int i = 0; i < size; i++){
		printf("%d ", arr[i]);
	} printf("\n");


	return 0;
}
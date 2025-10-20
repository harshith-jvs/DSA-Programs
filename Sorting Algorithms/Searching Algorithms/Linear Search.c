#include<stdio.h>

/*
	Linear Search: Compare key element with array elements
				   Until a match is found or the array get out off bound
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


	// Taking the key element
	int key;
	printf("\nEnter Element to Search: ");
	scanf("%d", &key);


	// Traversing through the array to find the key element
	for(int i = 0; i < size; i++){
		if(arr[i] == key){
			printf("Element Found at Index: %d\n", i+1);
			break;
		}
	}
	

	return 0;
}
#include<stdio.h>
#include<stdbool.h>

int main(){

	/*
		Binary Search: first the elements must be in sorted order
					   calculate mid value
					   if key == mid then search is completed
					   if key > mid then go with elements after mid index (put high = mid-1)
					   if key < mid then go with elements before mid index (put low = mid+1)
					   again if key != mid again repeat the loop
	*/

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


	// Setting up first and last indices 
	int first = 0;
	int last  = size - 1;
	bool flag = false;

	// Main Condition
	while(first <= last){
		int mid = (first+last)/2;
		if(key == arr[mid]){
			flag = true;
			break; }

		else if(key < arr[mid]){
			last = mid - 1; }

		else{
			first = mid + 1; }
	}	

	if(flag) printf("Key Element Found\n");
	else printf("Key Element Not Found\n");

	return 0;
}
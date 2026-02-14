#include<stdio.h>

int main() {

	int size;
	printf("Enter Job Size: ");
	scanf("%d", &size);

	float profits[size];
	int deadlines[size];

	// taking the input
	for(int i = 0; i < size; i++) {
		printf("Enter Profit and Deadline: ");
		scanf("%f %d", &profits[i], &deadlines[i]);
	}


	// creating the slots
	int maxD = 0;
	for(int i = 0; i < size; i++)
    	if(deadlines[i] > maxD)
       		maxD = deadlines[i];

	float slots[maxD+1];
	for(int i = 0; i <= maxD; i++)
        slots[i] = -1;


	// sorting the arrays
	for(int i = 0; i < size - 1; i++) {
		for(int j = i + 1; j < size; j++) {
			if(profits[i] < profits[j]) {

				// swapping profits
				float temp = profits[j];
				profits[j] = profits[i];
				profits[i] = temp;

				// swapping deadlines
				int temp2 = deadlines[j];
				deadlines[j] = deadlines[i];
				deadlines[i] = temp2;
			}
		}
	}


	// filling the slots
	float total_profits = 0;
	for(int i = 0; i < size; i++) {
		for(int j = deadlines[i]; j > 0; j--) {
			if(slots[j] == -1) {
				slots[j] = profits[i];
				total_profits += profits[i];
				break;
			}
		}
	}


	// printing the result
	printf("Maximum Profit: %.2f", total_profits);

	return 0;
}

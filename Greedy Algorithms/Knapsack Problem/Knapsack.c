#include<stdio.h>

int main() {

	// taking the input 
	int size;
	printf("Enter Size: ");
	scanf("%d", &size);

	int capacity;
	printf("Enter Capacity: ");
	scanf("%d", &capacity);

	float profit[size];
	float weight[size];
	float p_by_w[size];

	for(int i = 0; i < size; i++) {
		printf("Enter Profit [%d] Weight[%d]: ", i+1, i+1);
		scanf("%f %f", &profit[i], &weight[i]);
		p_by_w[i] = profit[i] / weight[i];
	}


	// sorting the p/w ratios (using selection sort)
	for(int i = 0; i < size - 1; i++) {
		for(int j = i + 1; j < size; j++) {
			if(p_by_w[i] < p_by_w[j]) {

				// swap the ratios
				float temp = p_by_w[i]; 
				p_by_w[i] = p_by_w[j]; 
				p_by_w[j] = temp;

				// swap the profits
				temp = profit[i]; 
				profit[i] = profit[j]; 
				profit[j] = temp;

				// swap the weights 
				temp = weight[i]; 
				weight[i] = weight[j]; 
				weight[j] = temp;
			}
		}
	}


	// finding out the total profit
	float total_profit = 0;

	for(int i = 0; i < size; i++) {
		if(weight[i] <= capacity) {
			total_profit += profit[i];
			capacity -= weight[i];
		}

		else {
			total_profit += profit[i] * ((float)capacity/weight[i]);
			break;
		}
	}


	// printing the final result 
	printf("\nMaximum Profit: %.2f\n", total_profit);

	return 0;
}

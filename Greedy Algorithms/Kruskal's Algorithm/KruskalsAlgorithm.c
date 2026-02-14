#include<stdio.h>


// making parent array global
int parent[20];

// to check whether an individual is present in a group
int find(int x) {
	while(parent[x] != x)
		x = parent[x];
	return x;
}

// adding an individual vertex to a group 
// (i.e update parent so that both vertices belong to same set)
void unionSet(int x, int y) {
	parent[find(x)] = find(y);
}


// main loop 
int main() {

	// taking the number of vertices and edges input
	int num_of_vertices, num_of_edges;
	printf("Enter Number of Vertives and Edges: ");
	scanf("%d %d", &num_of_vertices, &num_of_edges);

	// taking the edges and its weight input 
	int u[num_of_edges], v[num_of_edges], w[num_of_edges];
	printf("Enter u v w values:\n");
	for(int i = 0; i < num_of_edges; i++) {
		scanf("%d %d %d", &u[i], &v[i], &w[i]);
	}

	// tracking the groups and individuals
	for(int i = 0; i < num_of_vertices; i++) {
		parent[i] = i;
	}

	// sorting according to weights (ascending order)
	for(int i = 0; i < num_of_edges - 1; i++) {
		for(int j = i + 1; j < num_of_edges; j++) {
			if(w[i] > w[j]) {

				// sorting weights
				int temp = w[i];
				w[i] = w[j];
				w[j] = temp;

				// sorting vertix u
				temp = u[i];
				u[i] = u[j];
				u[j] = temp;

				// sorting vertix v
				temp = v[i];
				v[i] = v[j];
				v[j] = temp;
			}
		}
	}

	// tracking variables
	int count = 0;
	int total_cost = 0;

	// calculating the edges between vertices
	printf("Edges in MST: \n");
	for(int i = 0; i < num_of_edges; i++) {
		if(find(u[i]) != find(v[i])) {
			printf("%d -> %d = %d\n", u[i], v[i], w[i]);
			total_cost += w[i];
			unionSet(u[i], v[i]);
			count++;

			if(count == num_of_vertices - 1) 
				break;
		}
	}

	// printing the final cost
	printf("\nMinimum Cost: %d\n", total_cost);
	return 0;
}

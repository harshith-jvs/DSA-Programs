#include<stdio.h>

int main() {

	int vertices;
	printf("Enter Number of Vertices: ");
	scanf("%d", &vertices);

	// taking the adjacency matrix input
	int graph[vertices][vertices];
	printf("Enter Adjacency matrix: \n");
	for(int i = 0; i < vertices; i++) {
		for(int j = 0; j < vertices; j++) {
			scanf("%d", &graph[i][j]);
		}
	}

	// tracking the visited vertices	
	int visited[vertices];
	for(int i = 0; i < vertices; i++) {
		visited[i] = 0;
	}

	visited[0] = 1;
	int total_cost = 0;

	// calculating the edges in MST
	printf("Edges in MST: \n");
	for(int i = 0; i < vertices - 1; i++) {
		int min = 999;
		int x = 0;
		int y = 0;

		for(int j = 0; j < vertices; j++) {
			if(visited[j] == 1) {
				for(int k = 0; k < vertices; k++) {
					if(!visited[k] && graph[j][k]) {
						if(graph[j][k] < min) {
							min = graph[j][k];
							x = j; y = k;
						}
					}
				}
			}
		}

		// updating the values
		printf("%d -> %d = %d\n", x, y, graph[x][y]);
		total_cost += graph[x][y];
		visited[y] = 1;
	}

	// printing the final output
	printf("\nMinimum Cost: %d\n", total_cost);
	return 0;
}

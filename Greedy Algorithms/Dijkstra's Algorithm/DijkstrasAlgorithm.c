#include<stdio.h>

int main() {

	// taking the vertices, adjacency matrix, source input
	int vertices;
	printf("Enter number of vertices: ");
	scanf("%d", &vertices);

	int graph[vertices][vertices];
	printf("Enter the adjacency matrix: \n");
	for(int i = 0; i < vertices; i++) {
		for(int j = 0; j < vertices; j++) {
			scanf("%d", &graph[i][j]);
		}
	}

	int source;
	printf("Enter source vertex: ");
	scanf("%d", &source);

	// creating the distances, visited array
	int distances[vertices];
	int visited[vertices];

	for(int i = 0; i < vertices; i++) {
		distances[i] = 999;
		visited[i] = 0;
	}

	distances[source] = 0;

	// calculating the final distance array
	for(int i = 0; i < vertices - 1; i++) {
		int min = 999, u = -1;

		for(int j = 0; j < vertices; j++) {
			if(visited[j] == 0 && distances[j] < min) {
				min = distances[j]; u = j;
			}
		}

		visited[u] = 1;

		for(int v = 0; v < vertices; v++) {
			if(graph[u][v] != 0 && visited[v] == 0) {
				if(distances[v] > distances[u] + graph[u][v]) {
					distances[v] = distances[u] + graph[u][v];
				}
			}
		} 
	}

	// finally printing the distances from source to vertex
	printf("\nShortest Distances From Source to Vertices\n");
	for(int i = 0; i < vertices; i++)
		printf("%d -> %d = %d\n", source, i, distances[i]);

	return 0;	
}

#include <stdio.h>

int visited[10]; // To track visited nodes

void DFS(int graph[10][10], int numberOfNodes, int currentNode) {
    visited[currentNode] = 1; // Mark current node as visited
    printf("%d ", currentNode); // Print visited node

    // Explore all neighbors
    for(int nextNode = 0; nextNode < numberOfNodes; nextNode++) {
        // If there is an edge and node not visited
        if(graph[currentNode][nextNode] == 1 && visited[nextNode] == 0) {
            DFS(graph, numberOfNodes, nextNode); // Recursive call
        }
    }
}

int main() {
    int numberOfNodes;

    printf("Enter number of nodes: ");
    scanf("%d", &numberOfNodes);

    int graph[10][10];
    
    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < numberOfNodes; i++) {
        for(int j = 0; j < numberOfNodes; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    // Initially no node is visited
    for(int i = 0; i < numberOfNodes; i++) {
        visited[i] = 0;
    }

    int startNode;
    printf("Enter starting node: ");
    scanf("%d", &startNode);

    printf("DFS Traversal: ");
    DFS(graph, numberOfNodes, startNode);

    return 0;
}

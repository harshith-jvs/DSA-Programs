#include <stdio.h>

int visited[10];
int queue[10];
int front = 0, rear = 0;

int main() {
    int graph[10][10];
    int numberOfNodes, startNode;

    printf("Enter number of nodes: ");
    scanf("%d", &numberOfNodes);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < numberOfNodes; i++) {
        for (int j = 0; j < numberOfNodes; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting node: ");
    scanf("%d", &startNode);

    // Initialize visited array
    for (int i = 0; i < numberOfNodes; i++)
        visited[i] = 0;

    // Mark start node visited and enqueue it
    visited[startNode] = 1;
    queue[rear++] = startNode;

    printf("BFS Traversal: ");

    // while queue not empty
    while (front < rear) {
        int current = queue[front++];  // dequeue
        printf("%d ", current);

        // check all connected nodes
        for (int next = 0; next < numberOfNodes; next++) {
            if (graph[current][next] == 1 && visited[next] == 0) {
                visited[next] = 1;
                queue[rear++] = next;  // enqueue
            }
        }
    }

    return 0;
}

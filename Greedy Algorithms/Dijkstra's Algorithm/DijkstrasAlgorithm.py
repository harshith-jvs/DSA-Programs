# taking number of vertices input 
vertices = int(input("Enter Number of Vertices: "))

# taking the matrix input
graph = []
print("Enter adjacency matrix: ")
for i in range(vertices):
	row = list(map(int, input().split()))
	graph.append(row)

# taking the source vertex
source = int(input("Enter source vertex: "))

# setting all distances to infinity
distances = [999] * vertices
visited = [0] * vertices
distances[source] = 0

# one iteration per vertex, except the last one
for i in range(vertices - 1):
	min_dst = 999
	u = -1 # vertex with the minimum distance that hasn't been visited yet.

	# loops through all vertices to find the unvisited vertex with the smallest distance
	for j in range(vertices):
		# if not visited and the distance is less than minimum
		if visited[j] == 0 and distances[j] < min_dst:
			min_dst = distances[j]
			u = j

	visited[u] = 1

	# loops through all vertices v to check neighbors of u
	for v in range(vertices):
		# if vertex exists from u to v, and not visited
		if graph[u][v] != 0 and visited[v] == 0:
			# relaxation step: checks if going through u gives a shorter path to v
			if distances[v] > distances[u] + graph[u][v]:
				distances[v] = distances[u] + graph[u][v]

# printing the shortest distances
print("\nShortest Distancs: ")
for i in range(vertices):
	print(source, " -> ", i, " = ", distances[i])

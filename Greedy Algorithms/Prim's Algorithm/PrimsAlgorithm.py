
# taking number of vertices input 
size = int(input("Enter Number of Vertices: "))

# taking the matrix input
graph = []
print("Enter adjacency matrix: ")
for i in range(size):
	row = list(map(int, input().split()))
	graph.append(row)

# tracking the visited vertices 
visited = [False] * size
visited[0] = True

print("Edges in MST:")
total_cost = 0

# since MST has (V - 1) edges
# i represent number of edges / edge number
for i in range(size - 1):
	min = 999
	x = 0
	y = 0

	# select a vertex 
	for j in range(size):

		# first take one visited vertex
		# (i.e this j is already in MST)
		if visited[j]:

			# going to the unvisited vertex
			for k in range(size):

				# this vertex is not visited and has an edge
				if not visited[k] and graph[j][k]:
					if graph[j][k] < min:
						min = graph[j][k]
						x = j
						y = k

	# printing the edge and updating values
	print(x+1, " - ", y+1, " = ",graph[x][y])
	total_cost += graph[x][y]
	visited[y] = True

print("Minimum Cost: ", total_cost)

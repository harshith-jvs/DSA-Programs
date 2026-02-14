# taking number of vertices and edges as input
num_of_vertices = int(input("Enter number of vertices: "))
num_of_edges = int(input("Enter number of edges: "))

edges = []

# taking the edges and their weights input
print("Enter u v w: ")
for i in range(num_of_edges):
	u, v, w = map(int, input().split())
	edges.append([u, v, w])

# sorting the edges based on their weight
edges.sort(key = lambda x: x[2])
parent = [i for i in range(num_of_vertices)]

# checking whether an individual is present in a group
def find(x):
	while parent[x] != x:
		x = parent[x]
	return x

# adding an individual vertex to a group 
# (i.e update parent so that both vertices belong to same set)
def union(x, y):
	parent[find(x)] = find(y)

# tracking variales 
count = 0		# for edges in MST
total_cost = 0	# for total cost 

# calculating and printing the edge in MST
print("Edges in MST: ")
for u, v, w, in edges:

	# if no cycle (that is parents are not same)
	if find(u) != find(v):

		# then print the edge and update values
		print(u, ' - ', v, ' = ', w)
		total_cost += w
		union(u, v)
		count += 1

		# do until edges = (vertics - 1)
		if count == num_of_vertices - 1:
			break

# printing the final cost
print("\nMinimum Cost: ", total_cost)

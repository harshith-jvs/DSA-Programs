
profit = []
deadline = []

# taking the size, profit and deadlines input
size = int(input("Enter number of jobs: "))
for i in range(size):
    p, d = map(int, input("Enter profit and deadline: ").split())
    profit.append(p)
    deadline.append(d)

# sorting the list according to profit
jobs = list(zip(profit, deadline))
jobs.sort(key = lambda x: x[0], reverse=True)

# getting the end time
maxD = max(deadline)

# creating the slots
slot = [-1] * (maxD + 1)
total_profit = 0

''' 
as the profits are already sorted, 
the highest profit job is scheduled first
when more than one job has same deadline
'''

# for profits and deadlines in jobs
for p, d in jobs:
	# filling the slots from last
    for j in range(d, 0, -1):
        if slot[j] == -1:
            slot[j] = p
            total_profit += p
            break

# printing the output
print("Maximum Profit =", total_profit)

